`timescale 1ns / 1ps

`ifndef GLOBAL_SVH
`include "global.svh"
`endif 
/* verilator lint_off UNDRIVEN */
/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off PINCONNECTEMPTY */
/* verilator lint_off UNUSEDPARAM */

module mme_tb;

    parameter INIT = 1;
    parameter string INIT_FILE_A = "extra/buffer_a.hex";
    parameter string INIT_FILE_B = "extra/buffer_b.hex";

    // Clock & Reset
    logic clk;
    logic rst_n;

    // ================= IBUF A =================
    logic [$clog2(BUF_SIZE)-1:0] ibuf_a_raddr;
    logic ibuf_a_ren;
    logic [W*B-1:0] ibuf_a_din;
    logic ibuf_a_rvalid;

    // ================= FIFO A =================
    //logic [W-1:0] fifo_out_a [0:N-1];
    //logic [N-1:0] fifo_out_valid_a;

    // ================= IBUF B =================
    logic [$clog2(BUF_SIZE)-1:0] ibuf_b_raddr;
    logic ibuf_b_ren;
    logic [W*B-1:0] ibuf_b_din;
    logic ibuf_b_rvalid;

    // ================= FIFO B =================
   // logic [W-1:0] fifo_out_b [0:N-1];
    //logic [N-1:0] fifo_out_valid_b;


     logic [N*OUT_WIDTH-1:0] outputbus_flat;
    logic [N-1:0] valid_row;
    logic flush_acc;
    logic feed_done;
     logic  [$clog2(SIZE)-1:0] read_address;
    logic read_enable;
    logic signed [OUT_WIDTH-1:0] read_data;
    logic read_valid;
    logic  [$clog2(SIZE)-1:0] write_address;
    logic  signed [OUT_WIDTH-1:0] write_data;
    logic write_enable;
    // ================= BUFFER INSTANCES =================
    buffer #(
        .WIDTH(W*B),
        .SIZE_BUFFER_LINES(BUF_SIZE),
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
        .SIZE_BUFFER_LINES(BUF_SIZE),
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
        .outputbus_flat(outputbus_flat),
        .valid_row (valid_row),

        .flush_acc(flush_acc),
        .feed_done(feed_done)

    );

    // output buffer
    op_buffer obuf_inst (
        .clk(clk),
        .rst_n(rst_n),
     .outputbus_flat(outputbus_flat),
       .valid_row(valid_row)
        //.read_address(read_address),
       // .read_enable(read_enable),
       // .read_data(read_data),
       // .read_valid(read_valid),
      //  .write_address(write_address),
       // .write_data(write_data),
       // .write_enable(write_enable)
    );


    // test logic 

    always #5 clk <= ~clk;

    initial begin
        clk ='0;
        rst_n = '0;
        feed_done = 0;
        flush_acc=0;
        #10;
        rst_n = 1;
        // @(posedge clk);
        // rst_n = '1;
        #1000;
        @(posedge clk);
        feed_done = 1;
        flush_acc = 1;
        #40;
        $finish;
    end

    
    
endmodule
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on PINCONNECTEMPTY */
/* verilator lint_on UNDRIVEN */
/* verilator lint_on UNUSEDPARAM */
