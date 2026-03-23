`ifndef GLOBAL_SVH
`include "global.svh"
`endif

module fifo #(
    // parameter int W = 16,       // WORD SIZE
    parameter int DEPTH = 4
) (
    input logic clk,
    input logic rst_n,

    input logic [W-1:0] data_in,
    input logic w_en,
    input logic r_en,

    output logic [W-1:0] data_out,
    output logic full,
    output logic empty
);

  logic [W-1:0] mem [0:DEPTH-1] ;
  logic [$clog2(DEPTH):0] head, tail;
  logic [$clog2(DEPTH):0] count;

  always_ff @( posedge clk ) begin 
    if(!rst_n) begin
        for(int i =0;i<DEPTH; i++)begin
            mem[i] <= '0;
        end
        head <= '0;
        tail <= '0;
        data_out <= '0;
    end else begin
        if(w_en & ~full)begin
            mem[tail[$clog2(DEPTH)-1:0]] <= data_in;
            tail <=  (tail + 1) % ($clog2(DEPTH) + 1)'(DEPTH);
            count <= count + 1;
        end
        if(r_en & ~empty) begin
            data_out <= mem[head[$clog2(DEPTH)-1:0]];
            head <=  (head + 1) % ($clog2(DEPTH) + 1)'(DEPTH);
            count <= count - 1;
        end
    end
  end

  assign full = count == ($clog2(DEPTH + 1)'(DEPTH));
  assign empty = count == 0;
    
endmodule
