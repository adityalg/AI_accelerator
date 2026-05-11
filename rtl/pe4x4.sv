// pe4x4.sv  —  NxN systolic array with diagonal drain output
//
// Diagonal drain: PE(i,j) result is delayed by (N-1 - i - j) extra cycles
// so that all N*N results emerge serialized on a single output bus,
// one result per cycle, in row-major order (row 0 col 0 first).
//
// Output timing after diagonal alignment:
//   C[0][0] at drain_cycle + 0
//   C[0][1] at drain_cycle + 1  ... C[0][N-1] at drain_cycle + N-1
//   C[1][0] at drain_cycle + N  ... C[N-1][N-1] at drain_cycle + N*N-1
//
// If you only need one tile (no back-to-back streaming) the per-row output
// buses (outputbus_row[0..N-1]) are also provided for drop-in compatibility
// with the existing mme/op_buffer interface.

`ifndef GLOBAL_SVH
`include "global.svh"
`endif

module pe4x4 #(
    parameter int N          = 4,
    parameter int W          = 16,
    parameter int ACC_WIDTH  = 40,
    parameter int OUT_WIDTH  = 2*W
)(
    input  logic                      clk,
    input  logic                      rst_n,
    input  logic                      flush_acc,

    input  logic [N-1:0]              in_valid_a,     // one valid bit per row
    input  logic [N-1:0]              in_valid_b,     // one valid bit per column

    // Flattened input buses (LSB = index 0)
    input  logic [N*W-1:0]            fifo_A_flat,    // A[0..N-1]
    input  logic [N*W-1:0]            fifo_B_flat,    // B[0..N-1]

    // ---- Diagonal-drain output (preferred) --------------------------------
    // Serialized result bus: one OUT_WIDTH word per cycle, valid when
    // drain_valid is high.  Results emerge in row-major order.
    output logic [OUT_WIDTH-1:0]      drain_out,
    output logic                      drain_valid,

    // ---- Legacy per-row output buses (single-tile compatible) -------------
    // These still work correctly for single-tile use.  For tiled/streaming
    // use drain_out / drain_valid instead.
    output logic [OUT_WIDTH-1:0]      outputbus_row [0:N-1],
    output logic [N-1:0]              valid_row
);

    // -----------------------------------------------------------------------
    // Internal wires: A propagates right, B propagates down
    // -----------------------------------------------------------------------
    logic signed [W-1:0]       A      [0:N-1][0:N];   // A[row][col], col=N is discard
    logic signed [W-1:0]       B_mat  [0:N][0:N-1];   // B[row][col], row=N is discard
    logic [OUT_WIDTH-1:0]      S      [0:N-1][0:N-1];
    logic                      pe_valid [0:N-1][0:N-1];
    logic                      pass_a [0:N-1][0:N];
    logic                      pass_b [0:N][0:N-1];

    // -----------------------------------------------------------------------
    // Connect flat input buses to A/B boundary
    // -----------------------------------------------------------------------
    genvar gi;
    generate
        for (gi = 0; gi < N; gi++) begin : g_flat_in
            assign A[gi][0]      = fifo_A_flat[gi*W +: W];
            assign B_mat[0][gi]  = fifo_B_flat[gi*W +: W];
            assign pass_a[gi][0] = in_valid_a[gi];
            assign pass_b[0][gi] = in_valid_b[gi];
        end
    endgenerate

    // -----------------------------------------------------------------------
    // PE grid
    // -----------------------------------------------------------------------
    genvar i, j;
    generate
        for (i = 0; i < N; i++) begin : g_row
            for (j = 0; j < N; j++) begin : g_col
                pe_v2 #(
                    // pe_v2 reads W, N, ACC_WIDTH, OUT_WIDTH from global.svh;
                    // pass them explicitly if you switch to a parametrized PE.
                ) PE (
                    .clk          (clk),
                    .rst_n        (rst_n),
                    .inA          (A[i][j]),
                    .inB          (B_mat[i][j]),
                    .outA         (A[i][j+1]),
                    .outB         (B_mat[i+1][j]),
                    .outS         (S[i][j]),
                    .out_valid    (pe_valid[i][j]),
                    .in_valid_a   (pass_a[i][j]),
                    .in_valid_b   (pass_b[i][j]),
                    .pass_valid_a (pass_a[i][j+1]),
                    .pass_valid_b (pass_b[i+1][j]),
                    .flush_acc    (flush_acc)
                );
            end
        end
    endgenerate

    // -----------------------------------------------------------------------
    // Diagonal drain
    //
    // PE(i,j) fires at absolute cycle  t_base + i + j
    // (i from row skew, j from column propagation).
    // To align all outputs so that C[row][col] arrives at cycle
    //   t_base + (i + j) + drain_delay[i][j]
    // we choose drain_delay[i][j] = (N-1-i) * N + (N-1-j) - (i+j) ... no,
    // simpler: we want row-major ordering so C[i][j] gets index i*N+j.
    // Absolute output slot = i*N + j.
    // PE(i,j) fires at relative offset i+j.
    // Extra delay needed = i*N + j - (i+j) = i*(N-1) + j*(1) - i - j + i
    //                    = i*(N-1-1) + j*(0) + i  ... let's just compute it.
    //
    // drain_delay[i][j] = i*(N-1) + j - (i+j) = i*N - i + j - i - j
    //                   Wait: slot = i*N+j, fire_offset = i+j
    //                   delay = slot - fire_offset = i*(N-1) + j - j = i*(N-1)
    //                   Hmm that drops j... let's redo:
    //
    //   slot(i,j)        = i*N + j            (output order: row-major)
    //   fire_offset(i,j) = i + j              (cycle relative to first valid)
    //   extra_delay(i,j) = slot - fire_offset = i*N + j - i - j = i*(N-1)
    //
    // So delay only depends on row!  Column j cancels out because the
    // column propagation latency already staggers PEs within each row.
    //
    // Maximum delay = (N-1)*(N-1)  for PE(N-1, 0).
    // We implement this as a shift register of depth extra_delay per PE.
    // -----------------------------------------------------------------------

    localparam int MAX_DELAY = (N-1)*(N-1);   // for N=4: 9

    // Shift register array: sr_data[i][j][delay_depth]
    // We need depth = extra_delay(i,j)+1 for the data path,
    // but store them as MAX_DELAY+1 deep and index correctly.

    logic [OUT_WIDTH-1:0] sr_data  [0:N-1][0:N-1][0:MAX_DELAY];
    logic                 sr_valid [0:N-1][0:N-1][0:MAX_DELAY];

    genvar di, dj;
    generate
        for (di = 0; di < N; di++) begin : g_sr_row
            for (dj = 0; dj < N; dj++) begin : g_sr_col

                localparam int EXTRA = di * (N - 1);  // extra_delay(di,dj)

                // Stage 0: connect PE output
                assign sr_data [di][dj][0] = S[di][dj];
                assign sr_valid[di][dj][0] = pe_valid[di][dj];

                // Shift register stages 1..EXTRA
                if (EXTRA > 0) begin : g_sr_stages
                    always_ff @(posedge clk) begin
                        if (!rst_n) begin
                            for (int k = 1; k <= EXTRA; k++) begin
                                sr_data [di][dj][k] <= '0;
                                sr_valid[di][dj][k] <= 1'b0;
                            end
                        end else begin
                            for (int k = 1; k <= EXTRA; k++) begin
                                sr_data [di][dj][k] <= sr_data [di][dj][k-1];
                                sr_valid[di][dj][k] <= sr_valid[di][dj][k-1];
                            end
                        end
                    end
                end

            end
        end
    endgenerate

    // -----------------------------------------------------------------------
    // Mux delayed outputs into a single serialized drain bus
    //
    // At any given cycle exactly one PE's drain output is valid (because the
    // extra delays we computed above make each PE fire at a unique cycle).
    // We OR-reduce: the valid one drives the bus.
    // -----------------------------------------------------------------------
    always_comb begin
        drain_out   = '0;
        drain_valid = 1'b0;
        for (int r = 0; r < N; r++) begin
            for (int c = 0; c < N; c++) begin
                localparam int TAIL = r * (N - 1);
                if (sr_valid[r][c][TAIL]) begin
                    drain_out   = sr_data[r][c][TAIL];
                    drain_valid = 1'b1;
                end
            end
        end
    end

    // -----------------------------------------------------------------------
    // Legacy per-row output mux (unchanged logic, safe for single-tile)
    // -----------------------------------------------------------------------
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            for (int r = 0; r < N; r++) begin
                outputbus_row[r] <= '0;
                valid_row[r]     <= 1'b0;
            end
        end else begin
            for (int r = 0; r < N; r++) begin
                valid_row[r]     <= 1'b0;
                outputbus_row[r] <= '0;
                for (int c = 0; c < N; c++) begin
                    if (pe_valid[r][c] && !valid_row[r]) begin
                        outputbus_row[r] <= S[r][c];
                        valid_row[r]     <= 1'b1;
                    end
                end
            end
        end
    end

endmodule
