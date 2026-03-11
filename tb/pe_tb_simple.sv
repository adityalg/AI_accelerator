`timescale 1ns/1ps

module pe_tb_simple;

    parameter W = 16;
    // parameter F = 8;
    parameter ACC_WIDTH = 40;

    logic clk;
    logic rst_n;

    logic signed [W-1:0] inA, inB;
    logic signed [W-1:0] outA, outB;
    logic signed [2*W-1:0] outS;

    logic out_valid, flush_acc, in_valid;

    // DUT
    pe #(
        .W(W),
        // .F(F),
        .ACC_WIDTH(ACC_WIDTH)
    ) dut (
        .clk(clk),
        .rst_n(rst_n),
        .inA(inA),
        .inB(inB),
        .outA(outA),
        .outB(outB),
        .outS(outS),
        .in_valid(in_valid),
        .out_valid(out_valid),
        .flush_acc(flush_acc)
    );

    // 100 MHz clock
    initial clk = 0;
    always #5 clk = ~clk;

    logic [ACC_WIDTH-1:0] acc_r ='0;

    initial begin
        rst_n = 0;
        #20;
        rst_n = 1;
        flush_acc = 1'b0;

        @(posedge clk)begin
            inA = 'h0380;
            inB = 'h0240;
            in_valid = 1'b1;
            acc_r += 'h07E0;
            $display("A = 0x%H, B = 0x%H, in = 1", inA, inB);
            
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
            $display("Operation 1 done");
        end
        //-----------------------------------------------------
        @(posedge clk)begin
            inA = 'h0400;
            inB = 'hFE80;
            in_valid = 1'b1;
            acc_r += 'hFA00;
            $display("A = 0x%H, B = 0x%H, in = 1", inA, inB);
            
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
            $display("Operation 2 done");
        end
        //-----------------------------------------------------
        @(posedge clk)begin
            inA = 'hFD80;
            inB = 'hFD00;
            in_valid = 1'b1;
            acc_r += 'h0780;
            $display("A = 0x%H, B = 0x%H, in = 1", inA, inB);
            
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
            $display("Operation 3 done");
        end
        //-----------------------------------------------------
        @(posedge clk)begin
            inA = 'h0020;
            inB = 'h0020;
            in_valid = 1'b1;
            acc_r += 'h0004;
            $display("A = 0x%H, B = 0x%H, in = 1", inA, inB);
            
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
            $display("Operation 4 done");
        end
        //-----------------------------------------------------
        @(posedge clk)begin
            inA = 'h7F00;
            inB = 'h0200;
            in_valid = 1'b1;
            acc_r += 'hFE00;
            $display("A = 0x%H, B = 0x%H, in = 1", inA, inB);
            
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
        end
        @(posedge clk) begin
            $display("out = 0x%H, acc_r = 0x%H, out_valid = %b, outA = 0x%H, outB = 0x%H", outS, acc_r, out_valid, outA, outB);
            $display("Operation 5 done");
        end
        


    end 


endmodule
