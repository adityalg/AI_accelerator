// =============================================================
//  pe_array.v  (pure Verilog)
//
//  BUG FIX — `found` must use BLOCKING assignments
//  ─────────────────────────────────────────────────
//  `found` is used as a priority break-flag inside nested for
//  loops within a clocked always block.  Non-blocking (<=)
//  assignments do not take effect until the end of the current
//  time step.  Within the same posedge evaluation, `!found`
//  always sees the stale value from the previous cycle, so the
//  flag never breaks the inner loop and multiple columns can
//  overwrite the output in the same cycle.
//
//  Fix: use blocking (=) for `found`.
//  Using blocking assignments for a purely local control
//  variable inside a clocked always block is correct Verilog.
// =============================================================
`ifndef GLOBAL_SVH
`include "global.svh"
`endif

module pe_array (
    input                       clk,
    input                       rst_n,

    input                       flush_acc,
    input  [FIF_LINES-1:0]      in_valid_a,
    input  [FIF_LINES-1:0]      in_valid_b,

    input  [N*W-1:0]            fifo_A_flat,
    input  [N*W-1:0]            fifo_B_flat,

    output reg [N*OUT_WIDTH-1:0] outputbus_flat,
    output reg [N-1:0]           valid_row
);

    // ----------------------------------------------------------
    // Internal wire mesh
    // ----------------------------------------------------------
    wire [W-1:0]         A    [0:N-1][0:N];
    wire [W-1:0]         B    [0:N]  [0:N-1];
    wire [OUT_WIDTH-1:0] S    [0:N-1][0:N-1];
    wire                 VLD  [0:N-1][0:N-1];
    wire                 PA   [0:N-1][0:N];    // pass_valid_a
    wire                 PB   [0:N]  [0:N-1];  // pass_valid_b

    // ----------------------------------------------------------
    // Boundary connections — unpack flat input buses
    // ----------------------------------------------------------
    genvar gi;
    generate
        for (gi = 0; gi < N; gi = gi+1) begin : INPUT_MAP
            assign A[gi][0]   = fifo_A_flat[(gi+1)*W-1 : gi*W];
            assign B[0][gi]   = fifo_B_flat[(gi+1)*W-1 : gi*W];
            assign PA[gi][0]  = in_valid_a[gi];
            assign PB[0][gi]  = in_valid_b[gi];
        end
    endgenerate

    // ----------------------------------------------------------
    // N×N PE grid
    // ----------------------------------------------------------
    genvar i, j;
    generate
        for (i = 0; i < N; i = i+1) begin : ROW
            for (j = 0; j < N; j = j+1) begin : COL
                pe_v2 PE (
                    .clk         (clk),
                    .rst_n       (rst_n),
                    .inA         (A[i][j]),
                    .inB         (B[i][j]),
                    .outA        (A[i][j+1]),
                    .outB        (B[i+1][j]),
                    .outS        (S[i][j]),
                    .out_valid   (VLD[i][j]),
                    .in_valid_a  (PA[i][j]),
                    .in_valid_b  (PB[i][j]),
                    .pass_valid_a(PA[i][j+1]),
                    .pass_valid_b(PB[i+1][j]),
                    .flush_acc   (flush_acc)
                );
            end
        end
    endgenerate

    // ----------------------------------------------------------
    // Output mux — one per row
    //
    // Priority: lowest column index wins.
    // The loop runs 0 → N-1; the LAST write wins (found=1
    // prevents later columns from writing), so col 0 has
    // highest priority once found is working correctly.
    //
    // FIX: `found` changed from non-blocking (<=) to
    //      blocking (=) so it updates immediately within the
    //      loop iteration, correctly preventing later columns
    //      from overwriting the result.
    // ----------------------------------------------------------

    /* verilator lint_off BLKSEQ */

    integer r, c;
    reg found;

    always @(posedge clk) begin
        if (!rst_n) begin
            outputbus_flat <= '0;
            valid_row      <= '0;
        end else begin

            valid_row <= '0;

            for (r = 0; r < N; r = r+1) begin

                found = 0;   // FIX: blocking = (was <=)

                for (c = 0; c < N; c = c+1) begin
                    if (VLD[r][c] && !found) begin
                        outputbus_flat[r*OUT_WIDTH +: OUT_WIDTH] <= S[r][c];
                        valid_row[r] <= 1;
                        found = 1;   // FIX: blocking = (was <=)
                    end
                end

            end

        end
    end

    /* verilator lint_on BLKSEQ */

endmodule
