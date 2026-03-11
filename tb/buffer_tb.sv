`timescale 1ns / 1ps
/* verilator lint_off UNUSEDSIGNAL */
module buffer_tb;

    // Parameters
    parameter int WIDTH = 32;
    parameter int SIZE = 1024;
    parameter INIT = 0;  // Set to 0 for no init file
    parameter string INIT_FILE = "";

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

        // Test write operations
        $display("Testing write operations...");
        rw = 0;  // Write mode
        for (int i = 0; i < 10; i++) begin
            addr = i;
            din = i * 32'h12345678;
            #10;
        end

        // Test read operations
        $display("Testing read operations...");
        rw = 1;  // Read mode
        for (int i = 0; i < 10; i++) begin
            // @(posedge clk);
            addr = i;
            // @(posedge clk);
            // addr = i + 1;
            #10;
            if (dout == i * 32'h12345678) begin
                if (valid_out) begin
                    $display("Read addr %0d: PASS, dout = %h, valid_out = %b", i, dout, valid_out);
                end else begin
                    $display("Read addr %0d: FAIL, valid_out should be 1, got %b", i, valid_out);
                end
            end else begin
                $display("Read addr %0d: FAIL, expected %h, got %h", i, i * 32'h12345678, dout);
            end
        end

        // Test invalid address (if SIZE allows)
        if (SIZE > 10) begin
            addr = SIZE - 1;
            din = 32'hDEADBEEF;
            rw = 0;
            #10;
            rw = 1;
            #10;
            if (dout == 32'hDEADBEEF) begin
                $display("Read addr %0d: PASS, dout = %h", SIZE-1, dout);
            end else begin
                $display("Read addr %0d: FAIL, expected %h, got %h", SIZE-1, 32'hDEADBEEF, dout);
            end
        end

        // Finish simulation
        $display("Testbench completed.");
        $finish;
    end

endmodule
/* verilator lint_on UNUSEDSIGNAL */
