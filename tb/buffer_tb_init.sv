`timescale 1ns / 1ps
/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off PINCONNECTEMPTY */

module buffer_tb_init;

    // Parameters
    parameter int WIDTH = 32;
    parameter int SIZE = 1024;
    parameter INIT = 1;  // Enable initialization
    parameter string INIT_FILE = "extra/buffer.hex";

    // Signals
    logic clk;
    logic rst_n;
    logic [WIDTH-1:0] r_addr;
    logic [WIDTH-1:0] din;
    logic [WIDTH-1:0] dout;
    logic ren;
    logic r_valid_out;
    logic wen;
    logic [WIDTH-1:0] w_addr;

    // Instantiate the buffer
    buffer #(
        .WIDTH(WIDTH),
        .SIZE(SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE)
    ) dut (
        .clk(clk),
        .rst_n(rst_n),
        .r_addr(r_addr[$clog2(SIZE)-1:0]),
        .ren(ren),
        .dout(dout),
        .r_valid_out(r_valid_out),
        .din(din),
        .wen(wen),
        .w_addr(w_addr[$clog2(SIZE)-1:0])
    );

    // Clock generation
    always #5 clk = ~clk;  // 10ns period

    // Test sequence
    initial begin
        // Initialize signals
        clk = 0;
        rst_n = 0;
        r_addr = 0;
        din = 0;
        ren = 0;

        // Reset
        #10 rst_n = 1;

        // Wait a bit
        #10;

        #10;
        $display("Custom testbench start");
        @(posedge clk) begin
            $display("dout = %h and r_valid_out = %b", dout, r_valid_out);
            ren = 1;
            r_addr = '0;
        end
        @(posedge clk) begin
            $display("dout = %h and r_valid_out = %b", dout, r_valid_out);
            ren = 1;
            r_addr = 1;
        end
        @(posedge clk) begin
            $display("dout = %h and r_valid_out = %b", dout, r_valid_out);
            ren = 1;
            r_addr = 2;
        end
        @(posedge clk) begin
            $display("dout = %h and r_valid_out = %b", dout, r_valid_out);
            ren = 1;
            r_addr = 3;
        end
        #10;

        // Test read operations from initialized memory
        $display("Testing read operations from initialized memory...");
        ren = 1;  // Read mode
        for (int i = 0; i < 10; i++) begin
            r_addr = i;
            #10;
            if (r_valid_out) begin
                $display("Read r_addr %0d: PASS, dout = %h, r_valid_out = %b", i, dout, r_valid_out);
            end else begin
                $display("Read r_addr %0d: FAIL, r_valid_out should be 1, got %b", i, r_valid_out);
            end
        end

        // Test write operation and check r_valid_out
        $display("Testing write operation...");
        wen = 1;  // Write mode
        w_addr = 0;
        din = 32'hFFFFFFFF;
        #10;
        if (!r_valid_out) begin
            $display("Write addr 0: PASS, r_valid_out = %b", r_valid_out);
        end else begin
            $display("Write addr 0: FAIL, r_valid_out should be 0, got %b", r_valid_out);
        end

        // Read back the written value
        ren = 1;  // Read mode
        r_addr = 0;
        #10;
        if (r_valid_out && dout == 32'hFFFFFFFF) begin
            $display("Read back r_addr 0: PASS, dout = %h, r_valid_out = %b", dout, r_valid_out);
        end else begin
            $display("Read back r_addr 0: FAIL, expected %h, got %h, r_valid_out = %b", 32'hFFFFFFFF, dout, r_valid_out);
        end

        // Finish simulation
        $display("Initialized buffer testbench completed.");
        
        $finish;
    end

endmodule
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on PINCONNECTEMPTY */
