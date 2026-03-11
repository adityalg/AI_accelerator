module pe #(
    parameter int N = 4,       // SYSTOLIC ARRAY SIZE
    parameter int W = 16,       // WORD SIZE
    // parameter int F = 8,
    parameter int ACC_WIDTH = 40,
    parameter int OUT_WIDTH = (2*W)
) (
    input logic clk,
    input logic rst_n,

    input logic signed [W-1:0] inA,
    input logic signed [W-1:0] inB,

    output logic signed [W-1:0] outA,
    output logic signed [W-1:0] outB,

    output logic signed [OUT_WIDTH-1:0] outS,

    output logic out_valid,
    input  logic flush_acc,
    input  logic in_valid
);

  // keeping full precision in this version
  // inA => Q16.8
  // inB => Q16.8
  // outS => Q32.16

  // stage 1
  // IN --> FF1
  logic signed [W-1:0] inA_reg, inB_reg;
  logic in_valid_r;

  //ff0
  dff_rst_en_flush #(
      .WIDTH($bits({inA, inB, in_valid}))
  ) ff0 (
      .clk(clk),
      .rst_n(rst_n),
      .din({inA, inB, in_valid}),
      .dout({inA_reg, inB_reg, in_valid_r}),
      .en(1'b1),
      .flush(flush_acc)
  );

  
  logic signed [2*W-1:0] product;
  logic signed [2*W-1:0] product_reg;
  logic in_valid_r2;

  assign product = (inA_reg * inB_reg);

  //ff1
  dff_rst_en_flush #(
      .WIDTH($bits({inA, inB, product, in_valid_r}))
  ) ff1 (
      .clk(clk),
      .rst_n(rst_n),
      .din({inA_reg, inB_reg, product, in_valid_r}),
      .dout({outA, outB, product_reg, in_valid_r2}),
      .en(1'b1),
      .flush(flush_acc)
  );
  
  // stage 2
  logic signed [ACC_WIDTH-1:0] acc;
  logic signed [ACC_WIDTH-1:0] product_ext;
  logic overflow;
  logic underflow;
  logic in_range;
  logic signed [ACC_WIDTH-1:0] acc_next_i;
  logic signed [ACC_WIDTH-1:0] acc_next;
  
  
  // range max and min params 
  localparam signed [ACC_WIDTH-1:0] OUT_MAX =
    {{(ACC_WIDTH-OUT_WIDTH + 1){1'b0}}, {(OUT_WIDTH-1){1'b1}}};
  
  localparam signed [ACC_WIDTH-1:0] OUT_MIN =
    {{(ACC_WIDTH-OUT_WIDTH + 1){1'b1}}, {(OUT_WIDTH-1){1'b0}}};
  
  // sign extending the product from ff1
  assign product_ext = 
      {{ACC_WIDTH-2*W{product_reg[2*W-1]}}, product_reg};
  // MAC operation
  assign acc_next_i = acc + product_ext;

  // saturation logic
  assign overflow = (acc_next_i > OUT_MAX) ? 1'b1 : 1'b0;
  assign underflow = (acc_next_i < OUT_MIN) ? 1'b1 : 1'b0;

  assign in_range = ~overflow & ~underflow;
  
  // final accumulator (after saturation)
  assign acc_next = ({ACC_WIDTH{overflow}} & OUT_MAX) | 
                    ({ACC_WIDTH{underflow}} & OUT_MIN) |
                    ({ACC_WIDTH{in_range}} & acc_next_i) |
                    ({ACC_WIDTH{flush_acc}} & 'h0);
  

  //ff2
  dff_rst_en_flush #(
      .WIDTH($bits({acc, in_valid_r2}))
  ) ff2 (
      .clk(clk),
      .rst_n(rst_n),
      .din({acc_next, in_valid_r2}),
      .dout({acc, out_valid}),
      .en(1'b1),
      .flush(flush_acc)
  );

  // output combinational logic
  assign outS = acc[OUT_WIDTH-1:0];
  

endmodule
