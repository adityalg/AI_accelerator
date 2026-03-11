`timescale 1ns/1ps

module tb_pe;

    parameter W = 16;
    parameter F = 8;
    parameter ACC_WIDTH = 48;

    logic clk;
    logic rst_n;

    logic signed [W-1:0] inA, inB;
    logic signed [W-1:0] outA, outB, outS;

    // DUT
    pe #(
        .W(W),
        .F(F),
        .ACC_WIDTH(ACC_WIDTH)
    ) dut (
        .clk(clk),
        .rst_n(rst_n),
        .inA(inA),
        .inB(inB),
        .outA(outA),
        .outB(outB),
        .outS(outS)
    );

    // Clock
    initial clk = 0;
    always #5 clk = ~clk;

    // File logging
    integer log_file;

    // Golden model variables
    logic signed [2*W-1:0] product_ref;
    logic signed [ACC_WIDTH-1:0] acc_ref;
    logic signed [ACC_WIDTH-1:0] acc_shifted_ref;
    logic signed [W-1:0] expected_out;

    real realA, realB, realAcc;

    //--------------------------------------------
    // COVERGROUP
    //--------------------------------------------
    covergroup pe_cov @(posedge clk);

        coverpoint inA {
            bins zero = {0};
            bins max  = {16'sh7FFF};
            bins min  = {16'sh8000};
            bins pos  = {[1:16'sh7FFE]};
            bins neg  = {[16'sh8001:-1]};
        }

        coverpoint inB {
            bins zero = {0};
            bins max  = {16'sh7FFF};
            bins min  = {16'sh8000};
            bins pos  = {[1:16'sh7FFE]};
            bins neg  = {[16'sh8001:-1]};
        }

        coverpoint outS {
            bins sat_pos = {16'sh7FFF};
            bins sat_neg = {16'sh8000};
            bins mid     = default;
        }

        cross inA, inB;

    endgroup

    pe_cov cov_inst = new();

    //--------------------------------------------
    // RESET
    //--------------------------------------------
    task reset_dut();
        rst_n = 0;
        acc_ref = 0;
        repeat (5) @(posedge clk);
        rst_n = 1;
    endtask

    //--------------------------------------------
    // GOLDEN MODEL
    //--------------------------------------------
    task golden_model(input logic signed [W-1:0] A,
                      input logic signed [W-1:0] B);

        product_ref = A * B;
        acc_ref = acc_ref + product_ref;

        acc_shifted_ref = acc_ref >>> F;

        if (acc_shifted_ref > 48'sh0000_0000_7FFF)
            expected_out = 16'sh7FFF;
        else if (acc_shifted_ref < 48'shFFFF_FFFF_8000)
            expected_out = 16'sh8000;
        else
            expected_out = acc_shifted_ref[15:0];

        // Accurate floating reference (no quantization)
        realA = A / (2.0**F);
        realB = B / (2.0**F);
        realAcc = realAcc + (realA * realB);

    endtask

    //--------------------------------------------
    // TEST
    //--------------------------------------------
    initial begin

        log_file = $fopen("pe_error_log.txt", "w");

        reset_dut();
        realAcc = 0;

        //------------------------------------
        // Directed Edge Cases
        //------------------------------------
        logic signed [W-1:0] test_vals[6] = 
            '{16'sh0000, 16'sh7FFF, 16'sh8000,
              16'sh4000, -16'sh4000, 16'sh0100};

        foreach (test_vals[i]) begin
            foreach (test_vals[j]) begin
                @(posedge clk);
                inA = test_vals[i];
                inB = test_vals[j];

                golden_model(inA, inB);

                @(posedge clk);

                if (outS !== expected_out) begin
                    $fwrite(log_file,
                        "ERROR: A=%0d B=%0d | DUT=%0d | EXP=%0d | REAL_ACC=%f\n",
                        inA, inB, outS, expected_out, realAcc);
                end
            end
        end

        //------------------------------------
        // Random Stress Test
        //------------------------------------
        repeat (100000) begin
            @(posedge clk);

            inA = $urandom_range(-32768,32767);
            inB = $urandom_range(-32768,32767);

            golden_model(inA, inB);

            @(posedge clk);

            if (outS !== expected_out) begin
                $fwrite(log_file,
                    "ERROR: A=%0d B=%0d | DUT=%0d | EXP=%0d | REAL_ACC=%f\n",
                    inA, inB, outS, expected_out, realAcc);
            end
        end

        //------------------------------------
        // Coverage Report
        //------------------------------------
        $display("Coverage = %0.2f %%", cov_inst.get_coverage());

        $fclose(log_file);
        $finish;
    end

endmodule
