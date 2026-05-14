`ifndef GLOBAL_SVH
`include "global.svh"
`endif

module mme (
    input logic clk,
    input logic rst_n,

    // =====================================================
    // IBUF A READ INTERFACE
    // =====================================================

    output logic [$clog2(BUF_SIZE)-1:0] ibuf_a_raddr,
    input  logic [BLOCK_SIZE*W-1:0] ibuf_a_din,
    output logic ibuf_a_ren,
    input  logic ibuf_a_rvalid,

    // =====================================================
    // IBUF B READ INTERFACE
    // =====================================================

    output logic [$clog2(BUF_SIZE)-1:0] ibuf_b_raddr,
    input  logic [BLOCK_SIZE*W-1:0] ibuf_b_din,
    output logic ibuf_b_ren,
    input  logic ibuf_b_rvalid,

    // =====================================================
    // OUTPUTS FROM PE ARRAY
    // =====================================================

    output logic [N*OUT_WIDTH-1:0] outputbus_flat,
    output logic [N-1:0] valid_row,

    // =====================================================
    // CONTROL
    // =====================================================

    input logic flush_acc,
    input logic feed_done
);

    // =====================================================
    // FIFO CONTROLLER OUTPUTS
    // =====================================================

    logic [W-1:0] fifo_out_a [0:FIF_LINES-1];
    logic [FIF_LINES-1:0] fifo_out_valid_a;

    logic [W-1:0] fifo_out_b [0:FIF_LINES-1];
    logic [FIF_LINES-1:0] fifo_out_valid_b;

    // =====================================================
    // FLATTENED FIFO BUSES
    // =====================================================

    logic [N*W-1:0] fifo_A_flat;
    logic [N*W-1:0] fifo_B_flat;

    // =====================================================
    // FIFO CONTROLLER
    // =====================================================

    fifo_controller fifo_controller_inst (

        .clk(clk),
        .rst_n(rst_n),

        // ================= BUFFER A =================

        .buf_addr_a(ibuf_a_raddr),
        .buf_req_a(ibuf_a_ren),
        .buffer_in_a(ibuf_a_din),
        .buffer_in_valid_a(ibuf_a_rvalid),

        // ================= BUFFER B =================

        .buf_addr_b(ibuf_b_raddr),
        .buf_req_b(ibuf_b_ren),
        .buffer_in_b(ibuf_b_din),
        .buffer_in_valid_b(ibuf_b_rvalid),

        // ================= FIFO OUTPUTS =================

        .fifo_out_a(fifo_out_a),
        .fifo_out_valid_a(fifo_out_valid_a),

        .fifo_out_b(fifo_out_b),
        .fifo_out_valid_b(fifo_out_valid_b),

        // ================= CONTROL =================

        .feed_done(feed_done)
    );

    // =====================================================
    // FLATTEN FIFO OUTPUTS
    // =====================================================

    genvar k;

    generate
    for(k=0; k<N; k=k+1) begin : FLATTEN_FIFO

        assign fifo_A_flat[(k+1)*W-1 : k*W]
            = fifo_out_a[k];

        assign fifo_B_flat[(k+1)*W-1 : k*W]
            = fifo_out_b[k];

    end
    endgenerate

    // =====================================================
    // PARAMETERIZED PE ARRAY
    // =====================================================

    pe_array pe_array_inst (

        .clk(clk),
        .rst_n(rst_n),

        .flush_acc(flush_acc),

        .in_valid_a(fifo_out_valid_a),
        .in_valid_b(fifo_out_valid_b),

        .fifo_A_flat(fifo_A_flat),
        .fifo_B_flat(fifo_B_flat),

        .outputbus_flat(outputbus_flat),
        .valid_row(valid_row)

    );

endmodule
