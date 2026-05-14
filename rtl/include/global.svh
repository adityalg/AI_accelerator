    `ifndef GLOBAL_SVH
    `define GLOBAL_SVH

    localparam BUF_SIZE = 1024;
    // localparam BUF_WIDTH = 32;

    localparam N = 16;
    localparam W = 16;

    localparam OUT_WIDTH = 2*W;
    localparam ACC_WIDTH = 40;

    localparam FIF_LINES = N;
    localparam FIF_DEPTH = N;

    localparam BLOCK_SIZE = 2;    // buffer block size: number of words in a block
    `endif 
