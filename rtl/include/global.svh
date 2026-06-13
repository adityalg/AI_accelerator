/* verilator lint_off UNUSEDPARAM */

`ifndef GLOBAL_SVH
`define GLOBAL_SVH

localparam BUF_SIZE = 1024;
// localparam BUF_WIDTH = 32;

localparam N = 16;
localparam W = 8;

localparam OUT_WIDTH = 16;
localparam ACC_WIDTH = 32;

localparam FIF_LINES = N  ;
localparam FIF_DEPTH = N  ;
localparam SIZE      = N*N;

localparam B = 8;    // buffer block size: number of words in a block
localparam OP_GEMM = 2'b00; // pe_array → op_buffer
localparam OP_ACT = 2'b01; // pe_array → activation_unit → op_buffer
localparam OP_POOL = 2'b10; // pe_array → pooling_unit   → op_buffer (no act)
localparam OP_FULL = 2'b11; // pe_array → activation_unit → pooling_unit → op_buffer

`endif 
/* verilator lint_on UNUSEDPARAM */
