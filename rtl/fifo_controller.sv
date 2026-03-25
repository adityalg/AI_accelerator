
`ifndef GLOBAL_SVH
`include "global.svh"
`endif

/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off CMPCONST */
// currently full, empty and buffer_in_valid signals not used
module fifo_controller (
    input logic clk,
    input logic rst_n,

    // buffer interface
    output logic [$clog2(BUF_SIZE)-1:0] buf_addr,
    output logic buf_req,

    input logic [W*B-1:0] buffer_in,
    input logic buffer_in_valid,

    // output to PE array
    output logic [W-1:0] fifo_out[0:FIF_LINES-1],
    output logic [FIF_LINES-1:0] fifo_out_valid,

    input logic feed_done
);

  //////////////////////////////////////////////////////////
  // FIFO connections
  //////////////////////////////////////////////////////////

  logic [W-1:0] fifo_din[0:N-1];
  logic [W-1:0] fifo_dout[0:N-1];

  logic [N-1:0] fifo_wen;
  logic [N-1:0] fifo_ren;
  logic [N-1:0] fifo_full;
  logic [N-1:0] fifo_empty;


  //////////////////////////////////////////////////////////
  // FIFO instantiation
  //////////////////////////////////////////////////////////

  genvar j;

  generate
    for (j = 0; j < N; j++) begin : fifo_gen

      fifo #(
          .DEPTH(FIF_DEPTH)
      ) fifo_j (
          .clk(clk),
          .rst_n(rst_n),
          .data_in(fifo_din[j]),
          .w_en(fifo_wen[j]),
          .r_en(fifo_ren[j]),
          .data_out(fifo_dout[j]),
          .full(fifo_full[j]),
          .empty(fifo_empty[j])
      );

    end
  endgenerate


  //////////////////////////////////////////////////////////
  // Controller registers
  //////////////////////////////////////////////////////////

  logic [$clog2(BUF_SIZE)-1:0] addr_reg;
  logic [$clog2(N/B)-1:0] line_ctr;
  logic [$clog2(N)-1:0] col_ctr;

  logic signed [N-1:0] en_sig;
  logic signed [N-1:0] en_sig_comb;

  logic [1:0] inter_ctr;

  // logic feed_done;


  //////////////////////////////////////////////////////////
  // FSM states
  //////////////////////////////////////////////////////////

  typedef enum logic [1:0] {
    RESET,
    INTER,
    FILL,
    FEED
  } state_t;

  state_t state, next_state;

  // next state combinational logic
  always_comb begin 
    next_state = RESET;
    case (state)
        RESET: next_state = INTER;

        INTER : next_state = inter_ctr == 3 ? FILL : INTER;

        // FILL : next_state = (line_ctr == '1) & (~&fifo_empty)  ? FEED : FILL;
        FILL : next_state = (~&fifo_empty) ? FEED : FILL;

        FEED : next_state = feed_done ? RESET : FEED;

        
    endcase
  end  

  // next state sequential logic
  always_ff @( posedge clk ) begin 
    if(!rst_n) begin
        state <= RESET;
        line_ctr <= '0;
        col_ctr  <= '0;
        addr_reg <= '0;
        en_ctr <= '0;
        inter_ctr <= '0;

    end else begin

        state <= next_state;

        if ((state == INTER || state == FILL || state == FEED) & buffer_in_valid) line_ctr <= line_ctr + 1;
        
        if (line_ctr == $bits(line_ctr)'(N / B - 1)) col_ctr <= col_ctr + 1;

        if (state == INTER || state == FILL || state == FEED) addr_reg <= addr_reg + 1;

        if (state == FILL || state == FEED) begin
            if (en_ctr <= $bits(en_ctr)'(N)) begin
                en_ctr <= en_ctr + 1;
            end else en_ctr <= en_ctr;
        end

        if (state == INTER) inter_ctr <= inter_ctr + 1;
    end
  end

  

  logic [$clog2(N):0] en_ctr;

  always_comb begin
      en_sig = '0;
      for (int k = 1; k <= en_ctr; k++) begin
          
            en_sig[N-k] = 1'b1;
          
      end
  end

  // output comb logic
  always_comb begin

    //////////////////////////////////////////////////////////
    // default values
    //////////////////////////////////////////////////////////

    for (int i = 0; i < N; i++) begin
      fifo_din[i] = '0;
    end

    fifo_wen = '0;
    fifo_ren = '0;

    buf_addr = '0;
    buf_req  = '0;

    for (int i = 0; i < FIF_LINES; i++) begin
      fifo_out[i] = '0;
    end

    fifo_out_valid = '0;
    

    //////////////////////////////////////////////////////////
    // FSM outputs
    //////////////////////////////////////////////////////////

    case (state)

      //////////////////////////////////////////////////////////
      RESET: begin
        // defaults already applied
        
      end

      INTER :begin
        for (int i = 0; i < B; i++) begin
          if (buffer_in_valid) begin
            fifo_din[line_ctr*B+i] = buffer_in[W*i+:W];
            fifo_wen[line_ctr*B+i] = 1'b1;
          end
        end

        buf_req = '1;
        buf_addr = addr_reg;
      end


      //////////////////////////////////////////////////////////
      FILL: begin

        for (int i = 0; i < B; i++) begin
          if (buffer_in_valid) begin
            fifo_din[line_ctr*B+i] = buffer_in[W*i+:W];
            fifo_wen[line_ctr*B+i] = 1'b1;
          end
        end

        buf_addr = addr_reg;
        buf_req  = 1'b1;
        

      end


      //////////////////////////////////////////////////////////
      FEED: begin

        for (int k = 0; k < B; k++) begin
          if (buffer_in_valid) begin
            fifo_din[line_ctr*B+k] = buffer_in[W*k+:W];
            fifo_wen[line_ctr*B+k] = 1'b1;
          end
        end

        fifo_ren = {en_sig[0], en_sig[1], en_sig[2], en_sig[3]};

        buf_addr = addr_reg;
        buf_req  = 1'b1;

        for (int i = 0; i < FIF_LINES; i++) begin
          fifo_out[i] = fifo_dout[i];
          fifo_out_valid[i] = 1;
        end

        // fifo_out_valid = '1;

      end
      default: begin
        
      end

    endcase

  end


endmodule
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on CMPCONST */
