// ============================================================
//  pe16x16.v  —  16×16 systolic PE array  (pure Verilog)
//
//  Instantiates 256 pe_v2 units connected in a systolic mesh.
//
//  Port note — Verilog-2001 does not support unpacked array
//  ports, so data buses are FLAT PACKED:
//
//    fifo_A[r*W +: W]               = row r A-input
//    fifo_B[c*W +: W]               = col c B-input
//    outputbus[r*OUT_WIDTH +: OUT_WIDTH]  = row r result
//    valid[r]                       = row r output valid
//
//  Caller (mme) packs / unpacks with a generate loop.
//
//  Pass-through latency = 1 clock per PE hop  (pe_v2 design:
//    assign outA = inA_reg  — combinatorial from Stage-1 reg)
//  FIFO skew = 1 cycle per row / column.
//
//  Zero gating on output registers:
//    outputbus slice only written when mux_vld[r] is high.
//    Synthesiser infers clock-enables — no toggle between pulses.
//
//  Parameters (defaults match global.svh for INT8/INT32/BF16):
//    W         = 8    INT8  operand width
//    N         = 16   array dimension
//    ACC_WIDTH = 32   INT32 accumulator inside pe_v2
//    OUT_WIDTH = 16   BF16 output width
// ============================================================
`ifndef GLOBAL_SVH
`include "global.svh"
`endif

module pe16x16 #(
    parameter W   = 8,
    parameter N         = 16,
    parameter ACC_WIDTH = 32,
    parameter OUT_WIDTH = 16
)(
    input                        clk,
    input                        rst_n,
    input                        flush_acc,

    // One valid strobe per A-row and B-column
    input      [N-1:0]           in_valid_a,
    input      [N-1:0]           in_valid_b,

    // Flat packed data buses
    // fifo_A[r*W +: W] carries the data for PE row r
    input      [N*W-1:0]         fifo_A,
    // fifo_B[c*W +: W] carries the data for PE column c
    input      [N*W-1:0]         fifo_B,

    // Flat packed output
    // outputbus[r*OUT_WIDTH +: OUT_WIDTH] = BF16 result for row r
    output reg [N*OUT_WIDTH-1:0] outputbus,
    output reg [N-1:0]           valid
);

// ─────────────────────────────────────────────────────────────
//  Internal wire mesh
//
//  A[row][col_entry]  col_entry ∈ 0..N  (index N = right drain)
//  B[row_entry][col]  row_entry ∈ 0..N  (index N = bottom drain)
//
//  Multi-dimensional wire arrays are valid Verilog-2001 for
//  internal signals.  Port connections use the flat packed form.
// ─────────────────────────────────────────────────────────────
wire [W-1:0]         A   [0:N-1][0:N];
wire [W-1:0]         B   [0:N]  [0:N-1];
wire [OUT_WIDTH-1:0] S   [0:N-1][0:N-1];
wire                 VLD [0:N-1][0:N-1];
wire                 PA  [0:N-1][0:N];     // pass_valid_a mesh
wire                 PB  [0:N]  [0:N-1];   // pass_valid_b mesh

// ─────────────────────────────────────────────────────────────
//  Boundary connections — unpack flat ports into wire mesh
// ─────────────────────────────────────────────────────────────
genvar r, c;

generate
    for (r = 0; r < N; r = r+1) begin : BOUND_A
        // A enters from the left: unpack fifo_A flat bus
        assign A[r][0]  = fifo_A[r*W +: W];
        assign PA[r][0] = in_valid_a[r];
    end
endgenerate

generate
    for (c = 0; c < N; c = c+1) begin : BOUND_B
        // B enters from the top: unpack fifo_B flat bus
        assign B[0][c]  = fifo_B[c*W +: W];
        assign PB[0][c] = in_valid_b[c];
    end
endgenerate

// ─────────────────────────────────────────────────────────────
//  16×16 PE grid
// ─────────────────────────────────────────────────────────────
generate
    for (r = 0; r < N; r = r+1) begin : ROW
        for (c = 0; c < N; c = c+1) begin : COL
            pe_v2 #(
                .N        (N),
                .W        (W),
                .ACC_WIDTH(ACC_WIDTH),
                .OUT_WIDTH(OUT_WIDTH)
            ) PE (
                .clk         (clk),
                .rst_n       (rst_n),
                .flush_acc   (flush_acc),
                // Data inputs
                .inA         (A[r][c]),
                .inB         (B[r][c]),
                // Pass-through to next PE
                .outA        (A[r][c+1]),
                .outB        (B[r+1][c]),
                // Result
                .outS        (S[r][c]),
                .out_valid   (VLD[r][c]),
                // Valid propagation
                .in_valid_a  (PA[r][c]),
                .in_valid_b  (PB[r][c]),
                .pass_valid_a(PA[r][c+1]),
                .pass_valid_b(PB[r+1][c])
            );
        end
    end
endgenerate

// ─────────────────────────────────────────────────────────────
//  Output mux — one per row
//
//  mux_dat[r] / mux_vld[r]:  combinational priority mux across
//  the N columns of row r.  The count-down loop (cc from N-1
//  to 0) ensures column 0 has the final write, matching the
//  priority order of the original pe4x4 if-else chain.
//
//  Zero gating: outputbus slice for row r is only written when
//  mux_vld[r] is asserted.  The synthesiser sees the conditional
//  update and infers a clock-enable — the register does not
//  toggle between valid pulses.
// ─────────────────────────────────────────────────────────────
reg [OUT_WIDTH-1:0] mux_dat [0:N-1];
reg [N-1:0]         mux_vld;

// Loop variables declared at module scope (required in Verilog)
integer rr, cc2;

// Combinational priority mux
always @(*) begin
    for (rr = 0; rr < N; rr = rr+1) begin
        mux_dat[rr] = {OUT_WIDTH{1'b0}};
        mux_vld[rr] = 1'b0;
        // Count DOWN so col-0 wins (last write = highest priority)
        for (cc2 = N-1; cc2 >= 0; cc2 = cc2-1) begin
            if (VLD[rr][cc2]) begin
                mux_dat[rr] = S[rr][cc2];
                mux_vld[rr] = 1'b1;
            end
        end
    end
end

// Registered outputs with zero gating
integer row;
always @(posedge clk) begin
    if (!rst_n) begin
        valid     <= {N{1'b0}};
        outputbus <= {N*OUT_WIDTH{1'b0}};
    end else begin
        for (row = 0; row < N; row = row+1) begin
            // valid is a pulse — cleared every cycle, set on mux hit
            valid[row] <= mux_vld[row];
            // Zero gate: only write the register on a valid pulse
            if (mux_vld[row])
                outputbus[row*OUT_WIDTH +: OUT_WIDTH] <= mux_dat[row];
        end
    end
end

endmodule
