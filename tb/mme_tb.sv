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

    // =====================================================
    // CLOCK & RESET
    // =====================================================

    logic clk;
    logic rst_n;

    // =====================================================
    // IBUF A INTERFACE
    // =====================================================

    logic [$clog2(BUF_SIZE)-1:0] ibuf_a_raddr;
    logic ibuf_a_ren;

    logic [W*BLOCK_SIZE-1:0] ibuf_a_din;
    logic ibuf_a_rvalid;

    // =====================================================
    // IBUF B INTERFACE
    // =====================================================

    logic [$clog2(BUF_SIZE)-1:0] ibuf_b_raddr;
    logic ibuf_b_ren;

    logic [W*BLOCK_SIZE-1:0] ibuf_b_din;
    logic ibuf_b_rvalid;

    // =====================================================
    // PE ARRAY OUTPUTS
    // =====================================================

    logic [N*OUT_WIDTH-1:0] outputbus_flat;
    logic [N-1:0] valid_row;

    // =====================================================
    // CONTROL
    // =====================================================

    logic flush_acc;
    logic feed_done;

    // =====================================================
    // INPUT BUFFER A
    // =====================================================

    buffer #(
        .WIDTH(W*BLOCK_SIZE),
        .SIZE(BUF_SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE_A)
    )
    ibuf_a_inst (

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

    // =====================================================
    // INPUT BUFFER B
    // =====================================================

    buffer #(
        .WIDTH(W*BLOCK_SIZE),
        .SIZE(BUF_SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE_B)
    )
    ibuf_b_inst (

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

    // =====================================================
    // MME
    // =====================================================

    mme mme_inst (

        .clk(clk),
        .rst_n(rst_n),

        // ================= IBUF A =================

        .ibuf_a_raddr(ibuf_a_raddr),
        .ibuf_a_ren(ibuf_a_ren),
        .ibuf_a_din(ibuf_a_din),
        .ibuf_a_rvalid(ibuf_a_rvalid),

        // ================= IBUF B =================

        .ibuf_b_raddr(ibuf_b_raddr),
        .ibuf_b_ren(ibuf_b_ren),
        .ibuf_b_din(ibuf_b_din),
        .ibuf_b_rvalid(ibuf_b_rvalid),

        // ================= OUTPUTS =================

        .outputbus_flat(outputbus_flat),
        .valid_row(valid_row),

        // ================= CONTROL =================

        .flush_acc(flush_acc),
        .feed_done(feed_done)
    );

    // =====================================================
    // OUTPUT BUFFER
    // =====================================================

    op_buffer obuf_inst (

        .clk(clk),
        .rst_n(rst_n),

        .outputbus_flat(outputbus_flat),
        .valid_row(valid_row)
    );

    // =====================================================
    // CLOCK
    // =====================================================

    always #5 clk <= ~clk;

    // =====================================================
    // TEST
    // =====================================================

    initial begin

    clk = 0;

    rst_n = 0;
    flush_acc = 0;
    feed_done = 0;

    $display("[%0t] start time.", $time);

    #20;

    rst_n = 1;

    // =====================================
    // WAIT FOR FIFO LOAD
    // =====================================

    #3000;

    @(posedge clk);

    feed_done = 1;

    // =====================================
    // ALLOW COMPUTE
    // =====================================

    #5000;

    @(posedge clk);

    flush_acc = 1;

    #100;

    $display("[%0t] end time.", $time);

    $finish;

end

endmodule

/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on PINCONNECTEMPTY */
