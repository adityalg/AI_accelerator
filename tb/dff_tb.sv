`timescale 1ns/1ps

module dff_tb;

    

    logic clk;
    logic rst_n;

    logic din;
    logic dout;

    

    // DUT
    dff_rst_en_flush #(
      .WIDTH(1)
  ) ff1 (
      .clk(clk),
      .rst_n(rst_n),
      .din(din),
      .dout(dout),
      .en(1'b1),
      .flush(1'b0)
  );

    // 100 MHz clock
    initial clk = 0;
    always #5 clk = ~clk;

    

    initial begin
        rst_n = 0;
        repeat(3) @(negedge clk);
        rst_n = 1;

        @(posedge clk);
        din = 1;
        $display("din = dout = %b, dout = %b", din, dout);

        @(posedge clk);
        din = 0;
        $display("din = dout = %b, dout = %b", din, dout);

        @(posedge clk);
        din = 1;
        $display("din = dout = %b, dout = %b", din, dout);
        
        $finish;
        


    end 


endmodule
