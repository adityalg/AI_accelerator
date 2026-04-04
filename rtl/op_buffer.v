`ifndef GLOBAL_SVH
`include "global.svh"
`endif 
/* verilator lint_off UNUSEDSIGNAL */
module op_buffer #( 
    // parameter N = 4,
    // parameter BLOCK =OUT_WIDTH,
    // parameter SIZE = N*N, // 4*4 matrix
    //  parameter W = 16,
    // parameter OUT_WIDTH = 2*W

) (
    input clk,
    input rst_n,
    input  [OUT_WIDTH-1:0] outputbus1,
   input [OUT_WIDTH-1:0] outputbus2,
   input [OUT_WIDTH-1:0] outputbus3,
    input [OUT_WIDTH-1:0] outputbus4,
    input  valid1,
    input  valid2,
    input valid3,
    input valid4

);

localparam SIZE = N*N;
localparam BLOCK = OUT_WIDTH;
integer i ;
reg [BLOCK-1:0] mem [0:SIZE-1];
reg [$clog2(SIZE)-1:0] counter_row1;
reg [$clog2(SIZE)-1:0] counter_row2;
reg [$clog2(SIZE)-1:0] counter_row3;
reg [$clog2(SIZE)-1:0] counter_row4;

always @(posedge clk ) begin
    if (!rst_n)
    begin
        counter_row1<=0;
        counter_row2<=0;
        counter_row3<=0;
        counter_row4<=0;

    for (i=0;i<SIZE; i=i+1)
    begin
        mem[i]<=0;
    end
    end
    else begin
        if (valid1) begin
    mem[counter_row1]<= outputbus1;
    counter_row1<= counter_row1+1;
end

if (valid2) begin
    mem[N + counter_row2] <= outputbus2;
    counter_row2 <= counter_row2+1;
end

if (valid3) begin
    mem[2*N + counter_row3]<= outputbus3;
    counter_row3<= counter_row3+1;
end

if (valid4) begin
    mem[3*N + counter_row4]<= outputbus4;
    counter_row4<= counter_row4+1;
end
    end

end


    
endmodule
/* verilator lint_on UNUSEDSIGNAL */
