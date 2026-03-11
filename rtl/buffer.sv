module buffer #(
    parameter int BLOCK = 32,   // Line BLOCK of buuffer
    parameter int SIZE = 1024,   // number of buffer lines
    parameter INIT = 1,
    parameter string INIT_FILE = ""
) (
    input logic clk,
    input logic rst_n,

    input logic [$clog2(SIZE)-1:0] addr,
    input logic [BLOCK-1:0] din,
    output logic [BLOCK-1:0] dout,

    input logic rw,           // read = 1, write = 0 
    output logic valid_out
);

  logic [BLOCK-1:0] mem[0:SIZE-1];


  initial begin
    if (INIT) begin
       $readmemh(INIT_FILE,mem);
    end    
  end

  always_ff @( posedge clk ) begin 
    if(!rst_n)begin
       if (INIT) begin
          dout <= '0;
          valid_out <= '0;
       end else begin
        for(int i = 0; i< SIZE;i++)begin
            mem[i] <= '0;
        end
        dout <= '0;
        valid_out <= '0;
       end
    end else begin
        if(rw) begin
            dout <= mem[addr];
            valid_out <= 1;
        end else begin
            mem[addr] <= din;
            valid_out <= 0;
        end
    end
  end

    
endmodule
