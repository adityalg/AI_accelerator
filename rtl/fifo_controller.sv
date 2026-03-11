module fifo_controller #(
    parameter int N = 4,       // SYSTOLIC ARRAY SIZE
    parameter int W = 16,    
    parameter int LINES = N,
    parameter int LINE_DEPTH = N
) (
    input logic clk,
    input logic rst_n,

    input logic [W-1:0] buffer_in,
    input logic buffer_in_valid,

    output logic [W-1:0] fifo_out [0:LINES-1]
);

  integer i;
  genvar i;
  generate
    for (i = 0; i < LINES; i++) begin
      fifo #(
        .W(W),
        .DEPTH(LINE_DEPTH)
      ) fifo_i (
          .clk(clk),
          .rst_n(rst_n),
          
      );
    end
  endgenerate
    
endmodule
