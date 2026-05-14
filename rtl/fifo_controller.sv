`ifndef GLOBAL_SVH
`include "global.svh"
`endif

// =============================================================
//  fifo_controller.sv
//
//  BUG FIX 1 — fifo_out_valid delayed 2 cycles (was wrong)
//  ─────────────────────────────────────────────────────────
//  The FIFO data_out register updates exactly 1 cycle after
//  r_en is asserted.  fifo_out_valid must therefore be delayed
//  exactly 1 cycle from fifo_ren so that valid and data arrive
//  at the PE boundary in the same clock cycle.
//
//  Original code used a two-stage delay:
//    fifo_ren_a_d     <= fifo_ren_a;       // cycle +1
//    fifo_out_valid_a <= fifo_ren_a_d;     // cycle +2  ← 1 cycle too late
//
//  Fix: single-stage delay:
//    fifo_out_valid_a <= fifo_ren_a;       // cycle +1  ← correct
//
//  BUG FIX 2 — out-of-bounds FIFO write in LOAD state
//  ─────────────────────────────────────────────────────
//  When load_ctr reaches N/BLOCK_SIZE (= 8 for N=16,
//  BLOCK_SIZE=2) the FSM next_state flips to FEED, but state
//  is still LOAD for one more cycle.  During that cycle
//  load_ctr*BLOCK_SIZE+i = 16+i, which is out of range for
//  fifo_in_a[0:N-1].
//
//  Fix: guard the FIFO write with
//    if (load_ctr < N/BLOCK_SIZE)
// =============================================================

/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off CMPCONST     */

module fifo_controller (
    input  logic clk,
    input  logic rst_n,

    // ==========================================================
    // BUFFER INTERFACE A
    // ==========================================================
    output logic [$clog2(BUF_SIZE)-1:0] buf_addr_a,
    output logic                         buf_req_a,
    input  logic [BLOCK_SIZE*W-1:0]      buffer_in_a,
    input  logic                         buffer_in_valid_a,

    // ==========================================================
    // BUFFER INTERFACE B
    // ==========================================================
    output logic [$clog2(BUF_SIZE)-1:0] buf_addr_b,
    output logic                         buf_req_b,
    input  logic [BLOCK_SIZE*W-1:0]      buffer_in_b,
    input  logic                         buffer_in_valid_b,

    // ==========================================================
    // OUTPUT TO PE ARRAY
    // ==========================================================
    output logic [W-1:0] fifo_out_a      [0:N-1],
    output logic [N-1:0] fifo_out_valid_a,

    output logic [W-1:0] fifo_out_b      [0:N-1],
    output logic [N-1:0] fifo_out_valid_b,

    // ==========================================================
    // CONTROL
    // ==========================================================
    input  logic feed_done
);

    // ==========================================================
    // FIFO SIGNALS
    // ==========================================================

    logic [W-1:0] fifo_in_a  [0:N-1];
    logic [W-1:0] fifo_in_b  [0:N-1];

    logic [N-1:0] fifo_wen_a, fifo_wen_b;
    logic [N-1:0] fifo_ren_a, fifo_ren_b;
    logic [N-1:0] fifo_full_a, fifo_full_b;
    logic [N-1:0] fifo_empty_a, fifo_empty_b;

    // ==========================================================
    // FIFO INSTANTIATION
    // ==========================================================

    genvar g;
    generate
        for (g = 0; g < N; g++) begin : FIFO_BANK

            fifo #(.DEPTH(FIF_DEPTH)) fifo_a (
                .clk(clk), .rst_n(rst_n),
                .data_in(fifo_in_a[g]),   .w_en(fifo_wen_a[g]),
                .r_en(fifo_ren_a[g]),     .data_out(fifo_out_a[g]),
                .full(fifo_full_a[g]),    .empty(fifo_empty_a[g])
            );

            fifo #(.DEPTH(FIF_DEPTH)) fifo_b (
                .clk(clk), .rst_n(rst_n),
                .data_in(fifo_in_b[g]),   .w_en(fifo_wen_b[g]),
                .r_en(fifo_ren_b[g]),     .data_out(fifo_out_b[g]),
                .full(fifo_full_b[g]),    .empty(fifo_empty_b[g])
            );

        end
    endgenerate

    // ==========================================================
    // FSM
    // ==========================================================

    typedef enum logic [1:0] { IDLE, LOAD, FEED } state_t;
    state_t state, next_state;

    always_ff @(posedge clk) begin
        if (!rst_n) state <= IDLE;
        else        state <= next_state;
    end

    // ==========================================================
    // COUNTERS
    // ==========================================================

    logic [$clog2(BUF_SIZE)-1:0]    addr_reg_a;
    logic [$clog2(BUF_SIZE)-1:0]    addr_reg_b;
    logic [$clog2(N/BLOCK_SIZE)+1:0] load_ctr;
    logic [$clog2(2*N)-1:0]          skew_ctr;

    // ==========================================================
    // NEXT STATE
    // ==========================================================

    always_comb begin
        next_state = state;
        case (state)
            IDLE: next_state = LOAD;
            LOAD: if (load_ctr == (N/BLOCK_SIZE)) next_state = FEED;
            FEED: if (feed_done)                  next_state = IDLE;
            default: next_state = IDLE;
        endcase
    end

    // ==========================================================
    // COMBINATIONAL OUTPUT
    // ==========================================================

    integer i;

    always_comb begin
        // defaults
        buf_req_a  = 0;  buf_req_b  = 0;
        buf_addr_a = addr_reg_a;
        buf_addr_b = addr_reg_b;
        fifo_wen_a = '0; fifo_wen_b = '0;
        fifo_ren_a = '0; fifo_ren_b = '0;
        for (i = 0; i < N; i++) begin
            fifo_in_a[i] = '0;
            fifo_in_b[i] = '0;
        end

        case (state)

            // --------------------------------------------------
            LOAD: begin
                buf_req_a = 1;
                buf_req_b = 1;

                // FIX 2: guard prevents out-of-bounds write on
                // the cycle where load_ctr == N/BLOCK_SIZE but
                // state has not yet transitioned to FEED.
                if (buffer_in_valid_a && buffer_in_valid_b &&
                    load_ctr < (N/BLOCK_SIZE)) begin

                    for (i = 0; i < BLOCK_SIZE; i++) begin
                        fifo_in_a[load_ctr*BLOCK_SIZE + i]
                            = buffer_in_a[i*W +: W];
                        fifo_in_b[load_ctr*BLOCK_SIZE + i]
                            = buffer_in_b[i*W +: W];
                        fifo_wen_a[load_ctr*BLOCK_SIZE + i] = 1;
                        fifo_wen_b[load_ctr*BLOCK_SIZE + i] = 1;
                    end

                end
            end

            // --------------------------------------------------
            FEED: begin
                for (i = 0; i < N; i++) begin
                    if ((skew_ctr >= ($clog2(2*N))'(i))         &&
                        (skew_ctr <  ($clog2(2*N))'(i + N))     &&
                        !fifo_empty_a[i]                         &&
                        !fifo_empty_b[i]) begin

                        fifo_ren_a[i] = 1;
                        fifo_ren_b[i] = 1;
                    end
                end
            end

            default: begin end
        endcase
    end

    // ==========================================================
    // VALID ALIGNMENT
    //
    // FIX 1: fifo.data_out is registered — it updates 1 cycle
    // after r_en.  fifo_out_valid must therefore be 1 cycle
    // behind fifo_ren, not 2.
    //
    // Was (2 cycles):
    //   fifo_ren_a_d     <= fifo_ren_a;
    //   fifo_out_valid_a <= fifo_ren_a_d;
    //
    // Fix (1 cycle):
    //   fifo_out_valid_a <= fifo_ren_a;
    // ==========================================================

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            fifo_out_valid_a <= '0;
            fifo_out_valid_b <= '0;
        end else begin
            fifo_out_valid_a <= fifo_ren_a;   // 1-cycle delay — correct
            fifo_out_valid_b <= fifo_ren_b;
        end
    end

    // ==========================================================
    // SEQUENTIAL COUNTERS
    // ==========================================================

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            addr_reg_a <= '0;
            addr_reg_b <= '0;
            load_ctr   <= '0;
            skew_ctr   <= '0;
        end else begin
            case (state)

                IDLE: begin
                    load_ctr <= '0;
                    skew_ctr <= '0;
                end

                LOAD: begin
                    // address increments every cycle (pipelined reads)
                    addr_reg_a <= addr_reg_a + 1;
                    addr_reg_b <= addr_reg_b + 1;
                    if (buffer_in_valid_a && buffer_in_valid_b)
                        load_ctr <= load_ctr + 1;
                end

                FEED: begin
                    skew_ctr <= skew_ctr + 1;
                end

                default: begin end
            endcase
        end
    end

endmodule

/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on CMPCONST     */
