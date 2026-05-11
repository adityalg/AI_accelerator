`ifndef GLOBAL_SVH
`include "global.svh"
`endif

module mme (
    input logic clk,
    input logic rst_n,

    // ibuf_a read interface
    output logic [$clog2(BUF_SIZE)-1:0] ibuf_a_raddr,
    input logic [B*W-1:0] ibuf_a_din,
    output logic ibuf_a_ren,
    input logic ibuf_a_rvalid,

    // ibuf_b read interface
    output logic [$clog2(BUF_SIZE)-1:0] ibuf_b_raddr,
    input logic [B*W-1:0] ibuf_b_din,
    output logic ibuf_b_ren,
    input logic ibuf_b_rvalid,

    // obuf write interface
    output logic [OUT_WIDTH-1:0] outputbus1,
    output logic [OUT_WIDTH-1:0] outputbus2,
    output logic [OUT_WIDTH-1:0] outputbus3,
    output logic [OUT_WIDTH-1:0] outputbus4,

    output logic valid1,
    output logic valid2,
    output logic valid3,
    output logic valid4,

    // trials
    input logic flush_acc,
    input logic feed_done


);

    // FIFO controller
    logic [W-1:0] fifo_out_a [0:FIF_LINES-1];
    logic [FIF_LINES-1:0] fifo_out_valid_a;

    logic [W-1:0] fifo_out_b [0:FIF_LINES-1];
    logic [FIF_LINES-1:0] fifo_out_valid_b;

    // logic feed_done;
    // logic flush_acc;


    fifo_controller fifo_controller_inst (
        .clk(clk),
        .rst_n(rst_n),

        // buffer interface A
        .buf_addr_a(ibuf_a_raddr),
        .buf_req_a(ibuf_a_ren),
        .buffer_in_a(ibuf_a_din),
        .buffer_in_valid_a(ibuf_a_rvalid),

        // buffer interface B
        .buf_addr_b(ibuf_b_raddr),
        .buf_req_b(ibuf_b_ren),
        .buffer_in_b(ibuf_b_din),
        .buffer_in_valid_b(ibuf_b_rvalid),

        // output to PE array
        .fifo_out_a(fifo_out_a),
        .fifo_out_valid_a(fifo_out_valid_a),

        .fifo_out_b(fifo_out_b),
        .fifo_out_valid_b(fifo_out_valid_b),

        .feed_done(feed_done)
    );

    // pe4x4
    pe4x4 #(
        // .W(16),
        // .N(4),
        // .ACC_WIDTH(40),
        // .OUT_WIDTH(32)
    ) pe4x4_inst (
        .clk(clk),
        .rst_n(rst_n),

        .flush_acc(flush_acc),

        .in_valid_a(fifo_out_valid_a),
        .in_valid_b(fifo_out_valid_b),

        // FIFO inputs A
        .fifo_A0(fifo_out_a[0]),
        .fifo_A1(fifo_out_a[1]),
        .fifo_A2(fifo_out_a[2]),
        .fifo_A3(fifo_out_a[3]),

        // FIFO inputs B
        .fifo_B0(fifo_out_b[0]),
        .fifo_B1(fifo_out_b[1]),
        .fifo_B2(fifo_out_b[2]),
        .fifo_B3(fifo_out_b[3]),

        // Outputs
        .outputbus1(outputbus1),
        .outputbus2(outputbus2),
        .outputbus3(outputbus3),
        .outputbus4(outputbus4),

        .valid1(valid1),
        .valid2(valid2),
        .valid3(valid3),
        .valid4(valid4)
    );

    // logic [$clog2(N-1)-1:0] flush_ctr;

    // always_ff @( posedge clk ) begin 
    //     if(!rst_n) begin
    //         flush_ctr <= 0;
    //     end else if (|fifo_out_valid_a & |fifo_out_valid_b) begin
    //         flush_ctr <= flush_ctr + 1;
    //     end else flush_ctr <= flush_ctr;

    // end

    // assign flush_acc = (flush_ctr == $bits(flush_ctr)'(N-1));

    
endmodule
// mme.sv  —  Matrix Multiply Engine (top-level)
//
// Changes from previous version:
//   1. pe4x4 is now parametrized with N, W, ACC_WIDTH, OUT_WIDTH.
//   2. FIFO controller output arrays are re-packed into flat buses so
//      pe4x4 no longer has N individual port names.
//   3. Drain output interface replaces the four hard-coded output buses.
//      The per-row legacy buses are still wired out for op_buffer compat.
//   4. flush_acc and feed_done are still external inputs (unchanged).

`ifndef GLOBAL_SVH
`include "global.svh"
`endif

module mme (
    input  logic                              clk,
    input  logic                              rst_n,

    // ibuf_a read interface
    output logic [$clog2(BUF_SIZE)-1:0]       ibuf_a_raddr,
    input  logic [B*W-1:0]                    ibuf_a_din,
    output logic                              ibuf_a_ren,
    input  logic                              ibuf_a_rvalid,

    // ibuf_b read interface
    output logic [$clog2(BUF_SIZE)-1:0]       ibuf_b_raddr,
    input  logic [B*W-1:0]                    ibuf_b_din,
    output logic                              ibuf_b_ren,
    input  logic                              ibuf_b_rvalid,

    // ---- Diagonal drain output (primary — use for tiled/streaming) --------
    output logic [OUT_WIDTH-1:0]              drain_out,
    output logic                              drain_valid,

    // ---- Legacy per-row output buses (single-tile / op_buffer compat) -----
    output logic [OUT_WIDTH-1:0]              outputbus1,
    output logic [OUT_WIDTH-1:0]              outputbus2,
    output logic [OUT_WIDTH-1:0]              outputbus3,
    output logic [OUT_WIDTH-1:0]              outputbus4,
    output logic                              valid1,
    output logic                              valid2,
    output logic                              valid3,
    output logic                              valid4,

    // Control
    input  logic                              flush_acc,
    input  logic                              feed_done
);

    // -----------------------------------------------------------------------
    // FIFO controller
    // -----------------------------------------------------------------------
    logic [W-1:0]      fifo_out_a [0:FIF_LINES-1];
    logic [FIF_LINES-1:0] fifo_out_valid_a;

    logic [W-1:0]      fifo_out_b [0:FIF_LINES-1];
    logic [FIF_LINES-1:0] fifo_out_valid_b;

    fifo_controller fifo_ctrl_inst (
        .clk                (clk),
        .rst_n              (rst_n),

        .buf_addr_a         (ibuf_a_raddr),
        .buf_req_a          (ibuf_a_ren),
        .buffer_in_a        (ibuf_a_din),
        .buffer_in_valid_a  (ibuf_a_rvalid),

        .buf_addr_b         (ibuf_b_raddr),
        .buf_req_b          (ibuf_b_ren),
        .buffer_in_b        (ibuf_b_din),
        .buffer_in_valid_b  (ibuf_b_rvalid),

        .fifo_out_a         (fifo_out_a),
        .fifo_out_valid_a   (fifo_out_valid_a),

        .fifo_out_b         (fifo_out_b),
        .fifo_out_valid_b   (fifo_out_valid_b),

        .feed_done          (feed_done)
    );

    // -----------------------------------------------------------------------
    // Repack FIFO output arrays into flat buses for pe4x4
    // -----------------------------------------------------------------------
    logic [N*W-1:0] fifo_A_flat;
    logic [N*W-1:0] fifo_B_flat;

    genvar k;
    generate
        for (k = 0; k < N; k++) begin : g_flat_pack
            assign fifo_A_flat[k*W +: W] = fifo_out_a[k];
            assign fifo_B_flat[k*W +: W] = fifo_out_b[k];
        end
    endgenerate

    // -----------------------------------------------------------------------
    // PE array (parametrized, with diagonal drain)
    // -----------------------------------------------------------------------
    logic [OUT_WIDTH-1:0] outputbus_row [0:N-1];
    logic [N-1:0]         valid_row;

    pe4x4 #(
        .N         (N),
        .W         (W),
        .ACC_WIDTH (ACC_WIDTH),
        .OUT_WIDTH (OUT_WIDTH)
    ) pe4x4_inst (
        .clk            (clk),
        .rst_n          (rst_n),
        .flush_acc      (flush_acc),

        .in_valid_a     (fifo_out_valid_a),
        .in_valid_b     (fifo_out_valid_b),

        .fifo_A_flat    (fifo_A_flat),
        .fifo_B_flat    (fifo_B_flat),

        // Diagonal drain
        .drain_out      (drain_out),
        .drain_valid    (drain_valid),

        // Legacy per-row
        .outputbus_row  (outputbus_row),
        .valid_row      (valid_row)
    );

    // Map legacy row buses to named ports (op_buffer compatibility)
    assign outputbus1 = outputbus_row[0];
    assign outputbus2 = outputbus_row[1];
    assign outputbus3 = outputbus_row[2];
    assign outputbus4 = outputbus_row[3];

    assign valid1 = valid_row[0];
    assign valid2 = valid_row[1];
    assign valid3 = valid_row[2];
    assign valid4 = valid_row[3];

endmodule
