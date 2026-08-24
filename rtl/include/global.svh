/* verilator lint_off UNUSEDPARAM */

`ifndef GLOBAL_SVH
`define GLOBAL_SVH

localparam BUF_SIZE = 1024;
// localparam BUF_WIDTH = 32;

localparam N = 8;
localparam W = 8;

localparam OUT_WIDTH = 16;
localparam ACC_WIDTH = 32;

localparam FIF_LINES = N  ;
localparam FIF_DEPTH = N  ;
localparam SIZE      = N*N;

localparam B = 8;    // buffer block size: number of words in a block

`endif 
/* verilator lint_on UNUSEDPARAM */
