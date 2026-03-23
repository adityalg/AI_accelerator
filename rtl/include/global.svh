`ifndef GLOBAL_SVH
`define GLOBAL_SVH

localparam BUF_SIZE = 1024;

localparam N = 4;
localparam W = 16;

localparam FIF_LINES = N;
localparam FIF_DEPTH = N;

localparam B = 2;    // buffer block size: number of words in a block
`endif 
