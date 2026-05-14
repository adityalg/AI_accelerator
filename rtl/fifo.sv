`ifndef GLOBAL_SVH
`include "global.svh"
`endif

// =============================================================
//  fifo.sv
//
//  BUG FIX — assign empty = head == tail
//  ─────────────────────────────────────
//  When DEPTH == N (FIF_DEPTH = N = 16), loading exactly N
//  elements causes tail to wrap back to 0.  At that point:
//    head == 0, tail == 0  →  head == tail  →  empty = 1
//  even though the FIFO is completely full (count == DEPTH).
//
//  In the FEED state, fifo_ren[i] is gated by !fifo_empty[i].
//  With empty stuck at 1, no FIFO is ever read.
//  fifo_out_a stays 0, no data reaches the PE, valid_row = 0.
//
//  Fix: use count instead.
//    assign empty = (count == 0);   ← unambiguous, always correct
// =============================================================

module fifo #(
    parameter int DEPTH = N
) (
    input  logic           clk,
    input  logic           rst_n,

    input  logic [W-1:0]   data_in,
    input  logic           w_en,
    input  logic           r_en,

    output logic [W-1:0]   data_out,
    output logic           full,
    output logic           empty
);

    logic [W-1:0] mem  [0:DEPTH-1];
    logic [$clog2(DEPTH)-1:0] head, tail;
    logic [$clog2(DEPTH):0]   count;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            for (int i = 0; i < DEPTH; i++)
                mem[i] <= '0;
            head     <= '0;
            tail     <= '0;
            data_out <= '0;
            count    <= '0;
        end else begin

            // count
            case ({w_en & ~full, r_en & ~empty})
                2'b10:   count <= count + 1; // write only
                2'b01:   count <= count - 1; // read only
                2'b11:   count <= count; // both
                default: count <= count;
            endcase

            // write
            if (w_en & ~full) begin
                mem[tail] <= data_in;
                tail      <= (tail == $bits(tail)'(DEPTH-1)) ? '0 : tail + 1;
            end

            // read
            if (r_en & ~empty) begin
                data_out <= mem[head];
                head     <= (head == $bits(head)'(DEPTH-1)) ? '0 : head + 1;
            end

        end
    end

    assign full  = (count == ($clog2(DEPTH+1)'(DEPTH)));

    // FIX: was (head == tail) which falsely signals empty when
    //      the FIFO is completely full and tail has wrapped to 0.
    assign empty = (count == 0);

endmodule
