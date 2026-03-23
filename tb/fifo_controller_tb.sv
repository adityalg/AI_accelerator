`timescale 1ns / 1ps

`ifndef GLOBAL_SVH
`include "global.svh"
`endif 

/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off PINCONNECTEMPTY */

module fifo_controller_tb;

    // Parameters
    // parameter int WIDTH = 32;
    // parameter int SIZE = 1024;
    parameter INIT = 1;  // Enable initialization
    parameter string INIT_FILE = "extra/buffer_test.hex";

    // Signals
    logic clk;
    logic rst_n;

    //buffer signals
    logic [$clog2(BUF_SIZE)-1:0] buf_addr;
    logic buf_req;         // goes to buffer's rw signal r = 1,w = 0
    logic [W*B-1:0] buf_din;
    
    logic [W*B-1:0] buf_out;

    
    logic buf_valid_out;


    // fifo signals
    logic [W-1:0] fifo_out [0:N-1];
    logic [N-1:0] fifo_out_valid;

    // ref signals
    logic [W-1:0] fifo_out_ref [0:N-1];

    logic feed_done;

    

    // Instantiate the buffer
    buffer #(
        .WIDTH(W*B),
        .SIZE(BUF_SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE)
    ) buf_inst (
        .clk(clk),
        .rst_n(rst_n),
        .r_addr(buf_addr),
        .ren(buf_req),
        .dout(buf_out),
        .r_valid_out(buf_valid_out),
        .wen(),
        .din(buf_din),
        .w_addr()
    );
    
    // Instantiate the fifo controller
    fifo_controller fifo_controller_inst (
        .clk(clk),
        .rst_n(rst_n),

        // buffer interface
        .buf_addr(buf_addr),
        .buf_req(buf_req),
        .buffer_in(buf_out),
        .buffer_in_valid(buf_valid_out),

        // output to PE array
        .fifo_out(fifo_out),
        .fifo_out_valid(fifo_out_valid),

        .feed_done(feed_done)
    );

    // Clock generation
    always #5 clk = ~clk;  // 10ns period

    // Test sequence
    initial begin
        // Initialize signals
        clk = 0;
        rst_n = 0;
        
        buf_din = 0;
        

        // Reset
        #20 rst_n = 1;

        // wait for 2 cycles fill delay
        #20;
        //cycle 1
        $display("Testing the FIFO controller output");
        if (&fifo_out_valid) begin
            fifo_out_ref = '{16'h0001, 16'h0000, 16'h0000, 16'h0000};
            if (fifo_out !== fifo_out_ref) begin
                $display("Data mismatch ERROR at cycle 1");
                $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
            end
        end else $display("Valid signal mismatch ERROR at cycle 1");
        #10;

        //cycle 2
        if (&fifo_out_valid) begin
            fifo_out_ref = '{16'h0005, 16'h0002, 16'h0000, 16'h0000};
            if (fifo_out !== fifo_out_ref) begin
                $display("Data mismatch ERROR at cycle 2");
                $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
            end
        end else $display("Valid signal mismatch ERROR at cycle 2");
        #10;

        //cycle 3
        if (&fifo_out_valid) begin
            fifo_out_ref = '{16'h0009, 16'h0006, 16'h0003, 16'h0000};
            if (fifo_out !== fifo_out_ref) begin
                $display("Data mismatch ERROR at cycle 3");
                $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
            end
        end else $display("Valid signal mismatch ERROR at cycle 3");
        #10;

        //cycle 4
        if (&fifo_out_valid) begin
            fifo_out_ref = '{16'h000D, 16'h000A, 16'h0007, 16'h0004};
            if (fifo_out !== fifo_out_ref) begin
                $display("Data mismatch ERROR at cycle 4");
                $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
            end
        end else $display("Valid signal mismatch ERROR at cycle 4");
        #10;

        //cycle 5
        if (&fifo_out_valid) begin
            fifo_out_ref = '{16'h0000, 16'h000E, 16'h000B, 16'h0008};
            if (fifo_out !== fifo_out_ref) begin
                $display("Data mismatch ERROR at cycle 5");
                $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
            end
        end else $display("Valid signal mismatch ERROR at cycle 5");
        #10;

        //cycle 6
        if (&fifo_out_valid) begin
            fifo_out_ref = '{16'h0000, 16'h0000, 16'h000F, 16'h000C};
            if (fifo_out !== fifo_out_ref) begin
                $display("Data mismatch ERROR at cycle 6");
                $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
            end
        end else $display("Valid signal mismatch ERROR at cycle 6");
        #10;

        //cycle 7
        if (&fifo_out_valid) begin
            fifo_out_ref = '{16'h0000, 16'h0000, 16'h0000, 16'h0010};
            if (fifo_out !== fifo_out_ref) begin
                $display("Data mismatch ERROR at cycle 7");
                $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
            end
        end else $display("Valid signal mismatch ERROR at cycle 7");
        #70;
        feed_done = 1;


        $finish;
    end

endmodule
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on PINCONNECTEMPTY */
