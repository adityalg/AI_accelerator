`timescale 1ns / 1ps

`ifndef GLOBAL_SVH
`include "global.svh"
`endif 

/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off PINCONNECTEMPTY */

module mme_tb;

    parameter INIT = 1;
    parameter string INIT_FILE_A = "extra/buffer_a.hex";
    parameter string INIT_FILE_B = "extra/buffer_b.hex";

    // Clock & Reset
    logic clk = '0;
    logic rst_n;

    // ================= IBUF A =================
    logic [$clog2(BUF_SIZE)-1:0] ibuf_a_raddr;
    logic ibuf_a_ren;
    logic [W*B-1:0] ibuf_a_din;
    logic ibuf_a_rvalid;

    // ================= FIFO A =================
    logic [W-1:0] fifo_out_a [0:N-1];
    logic [N-1:0] fifo_out_valid_a;

    // ================= IBUF B =================
    logic [$clog2(BUF_SIZE)-1:0] ibuf_b_raddr;
    logic ibuf_b_ren;
    logic [W*B-1:0] ibuf_b_din;
    logic ibuf_b_rvalid;

    // ================= FIFO B =================
    logic [W-1:0] fifo_out_b [0:N-1];
    logic [N-1:0] fifo_out_valid_b;


    logic [OUT_WIDTH-1:0] outputbus1;
    logic [OUT_WIDTH-1:0] outputbus2;
    logic [OUT_WIDTH-1:0] outputbus3;
    logic [OUT_WIDTH-1:0] outputbus4;

    logic valid1;
    logic valid2;
    logic valid3;
    logic valid4;

    logic flush_acc;
    logic feed_done;

    // ================= BUFFER INSTANCES =================
    buffer #(
        .WIDTH(W*B),
        .SIZE(BUF_SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE_A)
    ) ibuf_a_inst (
        .clk(clk),
        .rst_n(rst_n),
        .r_addr(ibuf_a_raddr),
        .ren(ibuf_a_ren),
        .dout(ibuf_a_din),
        .r_valid_out(ibuf_a_rvalid),
        .wen(),
        .din(),
        .w_addr()
    );

    buffer #(
        .WIDTH(W*B),
        .SIZE(BUF_SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE_B)
    ) ibuf_b_inst (
        .clk(clk),
        .rst_n(rst_n),
        .r_addr(ibuf_b_raddr),
        .ren(ibuf_b_ren),
        .dout(ibuf_b_din),
        .r_valid_out(ibuf_b_rvalid),
        .wen(),
        .din(),
        .w_addr()
    );

    // ================= MME =================
    mme mme_inst (
        .clk(clk),
        .rst_n(rst_n),

        // ibuf A read side
        .ibuf_a_raddr(ibuf_a_raddr),
        .ibuf_a_ren(ibuf_a_ren),
        .ibuf_a_din(ibuf_a_din),
        .ibuf_a_rvalid(ibuf_a_rvalid),

        // ibuf B read side
        .ibuf_b_raddr(ibuf_b_raddr),
        .ibuf_b_ren(ibuf_b_ren),
        .ibuf_b_din(ibuf_b_din),
        .ibuf_b_rvalid(ibuf_b_rvalid),

        // obuf write
        .outputbus1(outputbus1),
        .outputbus2(outputbus2),
        .outputbus3(outputbus3),
        .outputbus4(outputbus4),

        .valid1(valid1),
        .valid2(valid2),
        .valid3(valid3),
        .valid4(valid4),

        .flush_acc(flush_acc),
        .feed_done(feed_done)

    );

    // output buffer
    op_buffer obuf_inst (
        .clk(clk),
        .rst_n(rst_n),

        .outputbus1(outputbus1),
        .outputbus2(outputbus2),
        .outputbus3(outputbus3),
        .outputbus4(outputbus4),

        .valid1(valid1),
        .valid2(valid2),
        .valid3(valid3),
        .valid4(valid4)
    );


    // test logic 

    always #5 clk = ~clk;

    initial begin
        rst_n = '0;
        #10;
        rst_n = 1;
        // @(posedge clk);
        // rst_n = '1;
        
        #500;
        @(posedge clk);
        feed_done = 1;
        flush_acc = 1;
        #40;
        $finish;
    end

    
    
endmodule
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on PINCONNECTEMPTY */
