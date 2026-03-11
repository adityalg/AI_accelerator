`timescale 1ns / 1ps
/* verilator lint_off UNUSEDSIGNAL */
module buffer_tb_init;

    // Parameters
    parameter int WIDTH = 32;
    parameter int SIZE = 1024;
    parameter INIT = 1;  // Enable initialization
    parameter string INIT_FILE = "extra/buffer.hex";

    // Signals
    logic clk;
    logic rst_n;
    logic [WIDTH-1:0] addr;
    logic [WIDTH-1:0] din;
    logic [WIDTH-1:0] dout;
    logic rw;
    logic valid_out;

    // Instantiate the buffer
    buffer #(
        .WIDTH(WIDTH),
        .SIZE(SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE)
    ) dut (
        .clk(clk),
        .rst_n(rst_n),
        .addr(addr[$clog2(SIZE)-1:0]),
        .din(din),
        .dout(dout),
        .rw(rw),
        .valid_out(valid_out)
    );

    // Clock generation
    always #5 clk = ~clk;  // 10ns period

    // Test sequence
    initial begin
        // Initialize signals
        clk = 0;
        rst_n = 0;
        addr = 0;
        din = 0;
        rw = 0;

        // Reset
        #10 rst_n = 1;

        // Wait a bit
        #10;

        // Test read operations from initialized memory
        $display("Testing read operations from initialized memory...");
        rw = 1;  // Read mode
        for (int i = 0; i < 10; i++) begin
            addr = i;
            #10;
            if (valid_out) begin
                $display("Read addr %0d: PASS, dout = %h, valid_out = %b", i, dout, valid_out);
            end else begin
                $display("Read addr %0d: FAIL, valid_out should be 1, got %b", i, valid_out);
            end
        end

        // Test write operation and check valid_out
        $display("Testing write operation...");
        rw = 0;  // Write mode
        addr = 0;
        din = 32'hFFFFFFFF;
        #10;
        if (!valid_out) begin
            $display("Write addr 0: PASS, valid_out = %b", valid_out);
        end else begin
            $display("Write addr 0: FAIL, valid_out should be 0, got %b", valid_out);
        end

        // Read back the written value
        rw = 1;  // Read mode
        addr = 0;
        #10;
        if (valid_out && dout == 32'hFFFFFFFF) begin
            $display("Read back addr 0: PASS, dout = %h, valid_out = %b", dout, valid_out);
        end else begin
            $display("Read back addr 0: FAIL, expected %h, got %h, valid_out = %b", 32'hFFFFFFFF, dout, valid_out);
        end

        // Finish simulation
        $display("Initialized buffer testbench completed.");
        $finish;
    end

endmodule
/* verilator lint_on UNUSEDSIGNAL */
