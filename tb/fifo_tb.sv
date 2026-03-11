`timescale 1ns / 1ps
/* verilator lint_off UNUSEDSIGNAL */
module fifo_tb;

    // Parameters
    parameter int W      = 16;
    parameter int DEPTH  = 4;

    // Signals
    logic clk;
    logic rst_n;
    logic [W-1:0] data_in;
    logic w_en;
    logic r_en;
    logic [W-1:0] data_out;
    logic full;
    logic empty;

    // Instantiate the FIFO
    fifo #(
        .W(W),
        .DEPTH(DEPTH)
    ) dut (
        .clk(clk),
        .rst_n(rst_n),
        .data_in(data_in),
        .w_en(w_en),
        .r_en(r_en),
        .data_out(data_out),
        .full(full),
        .empty(empty)
    );

    // Clock generation
    always #5 clk = ~clk;  // 10ns period

    // Test sequence
    initial begin
        // initialize
        clk     = 0;
        rst_n   = 0;
        data_in = '0;
        w_en    = 0;
        r_en    = 0;

        // reset
        #10 rst_n = 1;
        #10;

        // basic write to fill
        $display("Filling fifo...");
        for (int i = 0; i < DEPTH; i++) begin
            @(posedge clk);
            w_en    = 1;
            data_in = W'(i);     // type casting integer to desired bit width
            r_en    = 0;
            @(posedge clk);
            w_en = 0;
            if (full !== (i == DEPTH-1)) begin
                $display("ERROR: full flag unexpected at i=%0d (full=%b)", i, full);
            end
        end

        // try one more write and verify it does not advance
        @(posedge clk);
        w_en    = 1;
        data_in = 'hDEAD;
        @(posedge clk);
        w_en = 0;
        if (!full) $display("ERROR: fifo should be full, but full==0");

        // read back values
        $display("Reading fifo...");
        for (int i = 0; i < DEPTH; i++) begin
            @(posedge clk);
            r_en = 1;
            w_en = 0;
            @(posedge clk);
            r_en = 0;
            if (data_out !== W'(i)) begin
                $display("ERROR: expected %0d got %0d", i, data_out);
            end
            if (empty !== (i == DEPTH-1)) begin
                $display("ERROR: empty flag unexpected at i=%0d (empty=%b)", i, empty);
            end
        end

        // try read when empty
        @(posedge clk);
        r_en = 1;
        @(posedge clk);
        r_en = 0;
        if (!empty) $display("ERROR: fifo should be empty, but empty==0");

        $display("FIFO testbench completed.");
        $finish;
    end

endmodule
/* verilator lint_on UNUSEDSIGNAL */
