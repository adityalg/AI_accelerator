`timescale 1ns/1ps

module pe_tb_gpt;

    parameter W         = 16;
    parameter ACC_WIDTH = 40;
    parameter OUT_WIDTH = 2*W;

    logic clk;
    logic rst_n;

    logic signed [W-1:0] inA, inB;
    logic signed [W-1:0] outA, outB;
    logic signed [OUT_WIDTH-1:0] outS;

    logic out_valid, flush_acc, in_valid;

    //-----------------------------------------
    // DUT
    //-----------------------------------------
    pe #(
        .W(W),
        .ACC_WIDTH(ACC_WIDTH)
    ) dut (
        .clk(clk),
        .rst_n(rst_n),
        .inA(inA),
        .inB(inB),
        .outA(outA),
        .outB(outB),
        .outS(outS),
        .out_valid(out_valid),
        .flush_acc(flush_acc),
        .in_valid(in_valid)
    );

    //-----------------------------------------
    // Clock
    //-----------------------------------------
    initial clk = 0;
    always #5 clk = ~clk;

    //-----------------------------------------
    // Reference model
    //-----------------------------------------
    logic signed [ACC_WIDTH-1:0] acc_ref;
    logic signed [ACC_WIDTH-1:0] product_ext;
    logic signed [2*W-1:0] product_tmp;

    localparam signed [ACC_WIDTH-1:0] OUT_MAX =
        {{(ACC_WIDTH-OUT_WIDTH+1){1'b0}}, {(OUT_WIDTH-1){1'b1}}};

    localparam signed [ACC_WIDTH-1:0] OUT_MIN =
        {{(ACC_WIDTH-OUT_WIDTH+1){1'b1}}, {(OUT_WIDTH-1){1'b0}}};

    //-----------------------------------------
    // Apply transaction
    //-----------------------------------------
    task apply(input logic signed [W-1:0] A,
               input logic signed [W-1:0] B);
    begin
        @(posedge clk);

        inA = A;          // blocking in TB
        inB = B;
        in_valid = 1'b1;

        product_tmp = A * B;

        product_ext =
            {{ACC_WIDTH-2*W{product_tmp[2*W-1]}}, product_tmp};

        acc_ref = acc_ref + product_ext;

        if (acc_ref > OUT_MAX)
            acc_ref = OUT_MAX;
        else if (acc_ref < OUT_MIN)
            acc_ref = OUT_MIN;

        @(posedge clk);
        inA = 'h0;
        inB = 'h0;
        in_valid = 1'b0;

        

        // wait remaining latency cycle
        @(posedge clk);
        @(negedge clk);

        if (out_valid) begin
            if (outS !== acc_ref[OUT_WIDTH-1:0]) begin
                $display("ERROR: Expected %h Got %h",
                         acc_ref[OUT_WIDTH-1:0], outS);
                // $fatal;
            end else begin
                $display("PASS: outS=%h outA=%h outB=%h",
                         outS, outA, outB);
            end
        end
        
    end
    endtask

    //-----------------------------------------
    // Test sequence
    //-----------------------------------------
    initial begin

        rst_n     = 0;
        in_valid  = 0;
        flush_acc = 0;
        acc_ref   = 0;

        repeat(3) @(posedge clk);
        rst_n = 1;

        //---------------------------------
        // Basic tests
        //---------------------------------
        apply(16'h0380, 16'h0240); // + × +
        apply(16'h0400, 16'hFE80); // + × -
        apply(16'hFD80, 16'hFD00); // - × -
        apply(16'h0020, 16'h0020); // small numbers

        //---------------------------------
        // Force positive saturation
        //---------------------------------
        repeat(10)
            apply(16'h7F00, 16'h0200);

        //---------------------------------
        // Force negative saturation
        //---------------------------------
        repeat(10)
            apply(16'h8000, 16'h0200);

        //---------------------------------
        // Flush test
        //---------------------------------
        @(posedge clk);
        flush_acc = 1;
        acc_ref   = 0;
        @(posedge clk);
        flush_acc = 0;

        apply(16'h0100, 16'h0100);

        $display("All tests completed.");
        #20 $finish;
    end

endmodule
