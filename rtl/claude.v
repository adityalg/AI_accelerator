// ============================================================
//  pe_v2.v  —  Processing Element
//
//  Arithmetic chain
//  ────────────────
//    Stage 1 : register INT8 inputs          (inA_reg, inB_reg)
//    Stage 2 : INT8 × INT8 → INT16 product   (product_reg)
//    Stage 3 : INT16 + INT32 accumulator      (acc)
//    Output  : INT32 → BF16 conversion        (outS)
//
//  Pass-through (senior's 1-cycle skew design)
//  ────────────────────────────────────────────
//    outA = inA_reg   (combinatorial from Stage-1 register)
//    outB = inB_reg   → 1 clock per PE hop → 1-cycle FIFO skew
//
//  Zero gating
//  ───────────
//    ZG_IN  : hold inA_reg / inB_reg at 0 when in_valid is low
//              → multiplier inputs static, no switching
//    ZG_MUL : if either operand is 0, product is 0 — skip the
//              multiply, force product_reg = 0
//    ZG_ACC : if product_reg is 0, acc + 0 = acc — skip the
//              add, hold accumulator
//    Counter always advances on valid (correct last_mac timing).
//
//  Parameters (default = global.svh values)
//    N         = 4    array dimension (counter counts 0..N-1)
//    W         = 8    INT8 operand width
//    ACC_WIDTH = 32   INT32 accumulator
//    OUT_WIDTH = 16   BF16 output
// ============================================================
module pe_v2 #(
    parameter N         = 4,
    parameter W         = 8,
    parameter ACC_WIDTH = 32,
    parameter OUT_WIDTH = 16
)(
    input                          clk,
    input                          rst_n,

    input  signed [W-1:0]          inA,
    input  signed [W-1:0]          inB,

    // 1-cycle pass-through (combinatorial from Stage-1 register)
    output signed [W-1:0]          outA,
    output signed [W-1:0]          outB,

    output        [OUT_WIDTH-1:0]  outS,       // BF16
    output                         out_valid,

    output reg                     pass_valid_a,
    output reg                     pass_valid_b,

    input                          flush_acc,
    input                          in_valid_a,
    input                          in_valid_b
);

// ─────────────────────────────────────────────────────────────
//  INT32 → BF16 conversion function
//
//  BF16 : [15] sign | [14:7] exponent (bias 127) | [6:0] mantissa
//
//  Steps:
//    1. sign = val[31]
//    2. magnitude = |val|  (two's-complement negate if negative)
//    3. msb_pos = index of leading 1 in magnitude
//    4. exp_biased = msb_pos + 127
//    5. mantissa = 7 bits immediately below the leading 1
//    6. pack {sign, exp_biased[7:0], mantissa[6:0]}
//
//  Edge cases:
//    val = 0 → 16'h0000 (BF16 positive zero)
//    Rounding mode: truncation (round-toward-zero)
//    No Inf/NaN — INT32 is always finite
//
//  Example: val = 65536 = 2^16
//    sign=0, mag=0x00010000, msb_pos=16
//    exp = 16+127 = 143 = 0x8F
//    mantissa = bits [30:24] of (mag << 15) = 0b0000000
//    → 0_10001111_0000000 = 0x4780
// ─────────────────────────────────────────────────────────────
function [15:0] int32_to_bf16;
    input signed [31:0] val;

    reg        sign_bit;
    reg [31:0] mag;
    reg [4:0]  msb_pos;
    reg [31:0] shifted;
    reg [7:0]  exp_f;
    reg [6:0]  mant_f;
    integer    b;

    begin
        sign_bit = val[31];
        // Two's-complement magnitude
        mag = sign_bit ? (~val + 32'd1) : val;

        if (mag == 32'd0) begin
            int32_to_bf16 = 16'h0000;
        end else begin
            // Priority encoder — last match is the highest set bit
            msb_pos = 5'd0;
            for (b = 0; b < 32; b = b + 1) begin
                if (mag[b]) msb_pos = b[4:0];
            end
            // Align leading 1 to bit 31; bits [30:24] = mantissa
            shifted       = mag << (5'd31 - msb_pos);
            exp_f         = 8'd127 + {3'b000, msb_pos};
            mant_f        = shifted[30:24];
            int32_to_bf16 = {sign_bit, exp_f, mant_f};
        end
    end
endfunction


// ═════════════════════════════════════════════════════════════
//  STAGE 1 — input registers + 1-cycle pass-through
//
//  ZG_IN: when in_valid is low, force registers to 0.
//  Multiplier inputs stay at 0 between bursts → multiplier
//  tree does not toggle → dynamic power saved.
// ═════════════════════════════════════════════════════════════
reg signed [W-1:0] inA_reg, inB_reg;
reg in_valid_r_a, in_valid_r_b;

always @(posedge clk) begin
    if (!rst_n || flush_acc) begin
        inA_reg      <= {W{1'b0}};
        inB_reg      <= {W{1'b0}};
        in_valid_r_a <= 1'b0;
        in_valid_r_b <= 1'b0;
        pass_valid_a <= 1'b0;
        pass_valid_b <= 1'b0;
    end else begin
        // Valid propagates unconditionally
        in_valid_r_a <= in_valid_a;
        in_valid_r_b <= in_valid_b;
        pass_valid_a <= in_valid_a;  // travels with outA (1-cycle aligned)
        pass_valid_b <= in_valid_b;  // travels with outB

        // ── ZG_IN: hold inputs at 0 when invalid ─────────────
        // Keeps multiplier inputs static between data bursts.
        if (in_valid_a) inA_reg <= inA;
        else            inA_reg <= {W{1'b0}};

        if (in_valid_b) inB_reg <= inB;
        else            inB_reg <= {W{1'b0}};
    end
end


assign outA = inA_reg;
assign outB = inB_reg;


// ═════════════════════════════════════════════════════════════
//  STAGE 2 — INT8 × INT8 → INT16 multiply
//
//  Worst case: (−128) × (−128) = 16 384 → fits in 16-bit signed
//
//  ZG_MUL: if either operand is 0, the product is 0.
//  Force product_reg = 0 directly — avoids clocking the 
//  multiplier tree when the result is known to be zero.
// ═════════════════════════════════════════════════════════════
reg signed [2*W-1:0] product_reg;    // INT16
reg                  in_valid_r2_a, in_valid_r2_b;

// ── ZG_MUL signal ─────────────────────────────────────────────
wire zg_mul = (inA_reg == {W{1'b0}}) | (inB_reg == {W{1'b0}});

always @(posedge clk) begin
    if (!rst_n || flush_acc) begin
        product_reg   <= {(2*W){1'b0}};
        in_valid_r2_a <= 1'b0;
        in_valid_r2_b <= 1'b0;
    end else begin
        in_valid_r2_a <= in_valid_r_a;
        in_valid_r2_b <= in_valid_r_b;

        // ── ZG_MUL: skip multiply when either operand is zero ─
        if (zg_mul)
            product_reg <= {(2*W){1'b0}};   // product guaranteed 0
        else
            product_reg <= inA_reg * inB_reg; // INT8 × INT8 → INT16
    end
end


// ═════════════════════════════════════════════════════════════
//  STAGE 3 — INT32 accumulator, saturation, N-count
//
//  product_ext: sign-extend INT16 product to 32 bits
//  acc_next_i:  acc + product_ext  (INT32 addition)
//
//  Saturation at full INT32 range (±2^31 − 1).
//  For N=4 and INT8 inputs this never fires:
//    max |acc| = 4 × 16 384 = 65 536  <<  2 147 483 647
//  Kept for correctness when N is scaled up.
//
//  ZG_ACC: if product_reg == 0 then acc_next_i == acc —
//  the accumulator would not change, so skip the register
//  update entirely. Counter still advances so last_mac fires
//  at the correct cycle.
// ═════════════════════════════════════════════════════════════
reg signed [ACC_WIDTH-1:0] acc;
reg [$clog2(N):0]          counter;

// Sign-extend INT16 product to ACC_WIDTH (INT32)
wire signed [ACC_WIDTH-1:0] product_ext =
    {{(ACC_WIDTH - 2*W){product_reg[2*W-1]}}, product_reg};

wire signed [ACC_WIDTH-1:0] acc_next_i = acc + product_ext;

// Saturation limits — full INT32 range
localparam signed [ACC_WIDTH-1:0] OUT_MAX =
    {1'b0, {(ACC_WIDTH-1){1'b1}}};   // +2 147 483 647
localparam signed [ACC_WIDTH-1:0] OUT_MIN =
    {1'b1, {(ACC_WIDTH-1){1'b0}}};   // −2 147 483 648

wire overflow  = (acc_next_i > OUT_MAX);
wire underflow = (acc_next_i < OUT_MIN);

wire last_mac  = (counter == {($clog2(N)+1){1'b0}} + (N-1)) &
                  in_valid_r2_a & in_valid_r2_b;

// ── Saturation mux (fixed if/else-if/else — not if/if/if-else) ─
reg signed [ACC_WIDTH-1:0] acc_next;
always @(*) begin
    if      (overflow)  acc_next = OUT_MAX;
    else if (underflow) acc_next = OUT_MIN;
    else                acc_next = acc_next_i;
end

// ── ZG_ACC signal ─────────────────────────────────────────────
wire zg_acc = (product_reg == {(2*W){1'b0}});

always @(posedge clk) begin
    if (!rst_n || flush_acc) begin
        acc     <= {ACC_WIDTH{1'b0}};
        counter <= {($clog2(N)+1){1'b0}};
    end else if (in_valid_r2_a & in_valid_r2_b) begin

        // Counter advances every valid cycle regardless of gating
        if (counter == {($clog2(N)+1){1'b0}} + (N-1))
            counter <= {($clog2(N)+1){1'b0}};
        else
            counter <= counter + 1;

        if (last_mac) begin
            // End of dot product: output acc_next, then reset
            acc <= {ACC_WIDTH{1'b0}};

        end else if (!zg_acc) begin
            // ── ZG_ACC: only update acc if product is non-zero ─
            // If product_reg == 0, acc + 0 = acc, no need to toggle
            acc <= acc_next;

        end
        // else: zg_acc && !last_mac → hold acc, no register toggle

    end
end


// ═════════════════════════════════════════════════════════════
//  OUTPUT
//
//  out_valid pulses for 1 cycle when the N-th MAC completes.
//  outS is the INT32 accumulator value at that moment,
//  converted to BF16 via the int32_to_bf16 function.
//
//  Note: acc_next (not acc) is used so the output is valid
//  in the same clock cycle as out_valid, before the reset.
// ═════════════════════════════════════════════════════════════
assign out_valid = last_mac;
assign outS      = int32_to_bf16(acc_next);   // INT32 → BF16

endmodule
