module pe #(
    parameter W = 16,         // Width of word
    parameter F = 12,         // Fractional bits
    parameter ACC_WIDTH = 48  // 48 bits gives huge headroom
) (
    input  logic clk,
    input  logic rst_n,

    input  logic signed [W-1:0] inA,
    input  logic signed [W-1:0] inB,

    output logic signed [W-1:0] outA,
    output logic signed [W-1:0] outB,
    output logic signed [W-1:0] outS  // Changed to W bits to match your saturation logic
);

    logic signed [2*W-1:0] product;
    logic signed [ACC_WIDTH-1:0] acc;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            acc     <= '0;
            product <= '0;
            outA    <= '0;
            outB    <= '0;
        end else begin
            // 1. Multiply: W-bit * W-bit = 2*W-bit result
            // If inputs are Q4.12, product is Q8.24
            product <= inA * inB;
            
            // 2. Accumulate at FULL precision
            // Sign-extend the 2*W-bit product to 48-bits automatically
            acc <= acc + {{ACC_WIDTH-2*W{1'b0}},product}; 

            // 3. Pass data to neighbors (Systolic Array movement)
            outA <= inA;
            outB <= inB;
        end
    end

    // 4. Shifting and Saturation (Quantization)
    // Since product was Q8.24, acc is effectively Q(X).24
    // To get back to Q4.12, we need to shift right by F (12 bits)
    logic signed [ACC_WIDTH-1:0] acc_shifted;
    assign acc_shifted = acc >>> F;

    always_comb begin
        // Saturate based on the shifted value
        if (acc_shifted > 48'sh0000_0000_7FFF) 
            outS = 16'sh7FFF; 
        else if (acc_shifted < 48'shFFFF_FFFF_8000) 
            outS = 16'sh8000;
        else 
            outS = acc_shifted[15:0]; 
    end

endmodule
