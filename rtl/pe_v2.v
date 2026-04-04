`ifndef GLOBAL_SVH
`include "global.svh"
`endif
/* verilator lint_off UNUSEDSIGNAL */
module pe_v2 #(
    // parameter N = 4,
    // parameter W = 16,
    // parameter ACC_WIDTH = 40,
    // parameter OUT_WIDTH = (2*W)
)(
    input clk,
    input rst_n,

    input signed [W-1:0] inA,
    input signed [W-1:0] inB,

    output signed [W-1:0] outA,
    output signed [W-1:0] outB,

    output signed [OUT_WIDTH-1:0] outS,

    output out_valid,
    output reg pass_valid_a, // data that is being passed is valid, propogates with outA
    output reg pass_valid_b, // propogates with out B
    input flush_acc,
    input in_valid_a,
    input in_valid_b
);

  // ================= STAGE 1 =================
  reg signed [W-1:0] inA_reg, inB_reg;
  reg in_valid_r_a;
  reg in_valid_r_b;

  always @(posedge clk) begin
    if(!rst_n || flush_acc) begin
        inA_reg <= 0;
        inB_reg <= 0;
        in_valid_r_a <= 0;
        in_valid_r_b <= 0;

        pass_valid_a<= 0;
        pass_valid_b <= 0;
    end else begin
        inA_reg <= inA;
        inB_reg <= inB;
        in_valid_r_a <= in_valid_a;
        in_valid_r_b <= in_valid_b;

        pass_valid_a <= in_valid_a;
        pass_valid_b <= in_valid_b;
    end
  end

  // ================= STAGE 2 (MULTIPLY) =================
  reg signed [2*W-1:0] product_reg;
  reg signed [W-1:0] outA_r, outB_r;
  reg in_valid_r2_a;
  reg in_valid_r2_b;

  always @(posedge clk) begin
    if(!rst_n || flush_acc) begin
        product_reg <= 0;
        outA_r <= 0;
        outB_r <= 0;
        in_valid_r2_a <= 0;
        in_valid_r2_b <= 0;
        // pass_valid_a<= 0;
        // pass_valid_b <= 0;
    end else begin
        product_reg <= inA_reg * inB_reg;
        outA_r <= inA_reg;
        outB_r <= inB_reg;
        in_valid_r2_a <= in_valid_r_a;
        in_valid_r2_b <= in_valid_r_b;
        // pass_valid_a <= in_valid_r_a;
        // pass_valid_b <= in_valid_r_b;

    end
  end

//   assign outA = outA_r;
//   assign outB = outB_r;
  assign outA = inA_reg;
  assign outB = inB_reg;

  // ================= STAGE 3 (MAC + COUNTER ALIGNED) =================

  reg signed [ACC_WIDTH-1:0] acc;
  reg [$clog2(N):0] counter;

  wire signed [ACC_WIDTH-1:0] product_ext;
  assign product_ext = {{(ACC_WIDTH-2*W){product_reg[2*W-1]}}, product_reg};

  wire signed [ACC_WIDTH-1:0] acc_next_i;
  assign acc_next_i = acc + product_ext;

  // saturation limits
  localparam signed [ACC_WIDTH-1:0] OUT_MAX =
    {{(ACC_WIDTH-OUT_WIDTH+1){1'b0}}, {(OUT_WIDTH-1){1'b1}}};

  localparam signed [ACC_WIDTH-1:0] OUT_MIN =
    {{(ACC_WIDTH-OUT_WIDTH+1){1'b1}}, {(OUT_WIDTH-1){1'b0}}};

  wire overflow  = (acc_next_i > OUT_MAX);
  wire underflow = (acc_next_i < OUT_MIN);

  wire last_mac;
  assign last_mac = (counter == N-1) & (in_valid_r2_a & in_valid_r2_b);

  reg signed [ACC_WIDTH-1:0] acc_next;

  always @(*) begin
    if(last_mac)
        acc_next = acc_next_i;   // INCLUDE last product
    if(overflow)
        acc_next = OUT_MAX;
    if(underflow)
        acc_next = OUT_MIN;
    else
        acc_next = acc_next_i;
  end

  // sequential update (THIS is the key part)
  always @(posedge clk) begin
    if(!rst_n || flush_acc) begin
        acc <= 0;
        counter <= 0;
    end else if(in_valid_r2_a & in_valid_r2_b) begin
        acc <= (last_mac) ? 0 : acc_next;   // reset AFTER using value

        if(counter == N-1)
            counter <= 0;
        else
            counter <= counter + 1;
    end
  end

  // ================= OUTPUT =================

  assign out_valid = last_mac;
  assign outS = acc_next[OUT_WIDTH-1:0];  // correct aligned output

endmodule
/* verilator lint_on UNUSEDSIGNAL */
