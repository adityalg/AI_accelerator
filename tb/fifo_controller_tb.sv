// `timescale 1ns / 1ps

// `ifndef GLOBAL_SVH
// `include "global.svh"
// `endif 

// /* verilator lint_off UNUSEDSIGNAL */
// /* verilator lint_off PINCONNECTEMPTY */

// module fifo_controller_tb;

//     // Parameters
//     // parameter int WIDTH = 32;
//     // parameter int SIZE = 1024;
//     parameter INIT = 1;  // Enable initialization
//     parameter string INIT_FILE_A = "extra/buffer_a.hex";
//     parameter string INIT_FILE_B = "extra/buffer_b.hex";

//     // Signals
//     logic clk;
//     logic rst_n;

//     //buffer signals
//     logic [$clog2(BUF_SIZE)-1:0] buf_addr_a;
//     logic buf_req_a;         // goes to buffer's rw signal r = 1,w = 0
//     logic [W*B-1:0] buf_din_a;
    
//     logic [W*B-1:0] buf_out_a;

    
//     logic buf_valid_out_a;


//     // fifo A signals
//     logic [W-1:0] fifo_out_a [0:N-1];
//     logic [N-1:0] fifo_out_valid_a;

//     //buffer B signals
//     logic [$clog2(BUF_SIZE)-1:0] buf_addr_b;
//     logic buf_req_b;         // goes to buffer's rw signal r = 1,w = 0
//     logic [W*B-1:0] buf_din_b;
    
//     logic [W*B-1:0] buf_out_b;

    
//     logic buf_valid_out_b;


//     // fifo B signals
//     logic [W-1:0] fifo_out_b [0:N-1];
//     logic [N-1:0] fifo_out_valid_b;

//     // ref signals
//     logic [W-1:0] fifo_out_ref [0:N-1];

//     logic feed_done;

    

//     // buffer A instantiation
//     buffer #(
//         .WIDTH(W*B),
//         .SIZE(BUF_SIZE),
//         .INIT(INIT),
//         .INIT_FILE(INIT_FILE_A)
//     ) buf_inst_a (
//         .clk(clk),
//         .rst_n(rst_n),
//         .r_addr(buf_addr_a),
//         .ren(buf_req_a),
//         .dout(buf_out_a),
//         .r_valid_out(buf_valid_out_a),
//         .wen(),
//         .din(buf_din_a),
//         .w_addr()
//     );

//     // buffer B instantiation
//     buffer #(
//         .WIDTH(W*B),
//         .SIZE(BUF_SIZE),
//         .INIT(INIT),
//         .INIT_FILE(INIT_FILE_B)
//     ) buf_inst_a (
//         .clk(clk),
//         .rst_n(rst_n),
//         .r_addr(buf_addr_b),
//         .ren(buf_req_b),
//         .dout(buf_out_b),
//         .r_valid_out(buf_valid_out_b),
//         .wen(),
//         .din(buf_din_b),
//         .w_addr()
//     );
    
//     // Instantiate the fifo controller
//     fifo_controller fifo_controller_inst (
//         .clk(clk),
//         .rst_n(rst_n),

//         // buffer interface
//         .buf_addr_a(buf_addr),
//         .buf_req_a(buf_req),
//         .buffer_in_a(buf_out),
//         .buffer_in_valid_a(buf_valid_out),

//         // output to PE array
//         .fifo_out_a(fifo_out),
//         .fifo_out_valid_a(fifo_out_valid),

//         // buffer interface
//         .buf_addr_b(buf_addr),
//         .buf_req_b(buf_req),
//         .buffer_in_b(buf_out),
//         .buffer_in_valid_b(buf_valid_out),

//         // output to PE array
//         .fifo_out_b(fifo_out),
//         .fifo_out_valid_b(fifo_out_valid),

//         .feed_done(feed_done)
//     );

//     // Clock generation
//     always #5 clk = ~clk;  // 10ns period

//     // Test sequence
//     initial begin
//         // Initialize signals
//         clk = 0;
//         rst_n = 0;
        
//         buf_din = 0;
        

//         // Reset
//         #20 rst_n = 1;

//         // wait for 2 cycles fill delay
//         #20;
//         //cycle 1
//         $display("Testing the FIFO controller output");
//         if (&fifo_out_valid) begin
//             fifo_out_ref = '{16'h0001, 16'h0000, 16'h0000, 16'h0000};
//             if (fifo_out !== fifo_out_ref) begin
//                 $display("Data mismatch ERROR at cycle 1");
//                 $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
//             end
//         end else $display("Valid signal mismatch ERROR at cycle 1");
//         #10;

//         //cycle 2
//         if (&fifo_out_valid) begin
//             fifo_out_ref = '{16'h0005, 16'h0002, 16'h0000, 16'h0000};
//             if (fifo_out !== fifo_out_ref) begin
//                 $display("Data mismatch ERROR at cycle 2");
//                 $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
//             end
//         end else $display("Valid signal mismatch ERROR at cycle 2");
//         #10;

//         //cycle 3
//         if (&fifo_out_valid) begin
//             fifo_out_ref = '{16'h0009, 16'h0006, 16'h0003, 16'h0000};
//             if (fifo_out !== fifo_out_ref) begin
//                 $display("Data mismatch ERROR at cycle 3");
//                 $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
//             end
//         end else $display("Valid signal mismatch ERROR at cycle 3");
//         #10;

//         //cycle 4
//         if (&fifo_out_valid) begin
//             fifo_out_ref = '{16'h000D, 16'h000A, 16'h0007, 16'h0004};
//             if (fifo_out !== fifo_out_ref) begin
//                 $display("Data mismatch ERROR at cycle 4");
//                 $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
//             end
//         end else $display("Valid signal mismatch ERROR at cycle 4");
//         #10;

//         //cycle 5
//         if (&fifo_out_valid) begin
//             fifo_out_ref = '{16'h0000, 16'h000E, 16'h000B, 16'h0008};
//             if (fifo_out !== fifo_out_ref) begin
//                 $display("Data mismatch ERROR at cycle 5");
//                 $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
//             end
//         end else $display("Valid signal mismatch ERROR at cycle 5");
//         #10;

//         //cycle 6
//         if (&fifo_out_valid) begin
//             fifo_out_ref = '{16'h0000, 16'h0000, 16'h000F, 16'h000C};
//             if (fifo_out !== fifo_out_ref) begin
//                 $display("Data mismatch ERROR at cycle 6");
//                 $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
//             end
//         end else $display("Valid signal mismatch ERROR at cycle 6");
//         #10;

//         //cycle 7
//         if (&fifo_out_valid) begin
//             fifo_out_ref = '{16'h0000, 16'h0000, 16'h0000, 16'h0010};
//             if (fifo_out !== fifo_out_ref) begin
//                 $display("Data mismatch ERROR at cycle 7");
//                 $display("Expected = %p , Got = %p", fifo_out_ref, fifo_out);
//             end
//         end else $display("Valid signal mismatch ERROR at cycle 7");
//         #70;
//         feed_done = 1;


//         $finish;
//     end

// endmodule
// /* verilator lint_on UNUSEDSIGNAL */
// /* verilator lint_on PINCONNECTEMPTY */

`timescale 1ns / 1ps

`ifndef GLOBAL_SVH
`include "global.svh"
`endif 

/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off PINCONNECTEMPTY */

module fifo_controller_tb;

    parameter INIT = 1;
    parameter string INIT_FILE_A = "extra/buffer_a.hex";
    parameter string INIT_FILE_B = "extra/buffer_b.hex";

    // Clock & Reset
    logic clk;
    logic rst_n;

    // ================= BUFFER A =================
    logic [$clog2(BUF_SIZE)-1:0] buf_addr_a;
    logic buf_req_a;
    logic [W*B-1:0] buf_out_a;
    logic buf_valid_out_a;

    // ================= FIFO A =================
    logic [W-1:0] fifo_out_a [0:N-1];
    logic [N-1:0] fifo_out_valid_a;

    // ================= BUFFER B =================
    logic [$clog2(BUF_SIZE)-1:0] buf_addr_b;
    logic buf_req_b;
    logic [W*B-1:0] buf_out_b;
    logic buf_valid_out_b;

    // ================= FIFO B =================
    logic [W-1:0] fifo_out_b [0:N-1];
    logic [N-1:0] fifo_out_valid_b;

    // ================= REFERENCE =================
    logic [W-1:0] ref_a [0:N-1];
    logic [W-1:0] ref_b [0:N-1];

    logic feed_done;

    // ================= BUFFER INSTANCES =================
    buffer #(
        .WIDTH(W*B),
        .SIZE(BUF_SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE_A)
    ) buf_inst_a (
        .clk(clk),
        .rst_n(rst_n),
        .r_addr(buf_addr_a),
        .ren(buf_req_a),
        .dout(buf_out_a),
        .r_valid_out(buf_valid_out_a),
        .wen(),
        .din(),
        .w_addr()
    );

    buffer #(
        .WIDTH(W*B),
        .SIZE(BUF_SIZE),
        .INIT(INIT),
        .INIT_FILE(INIT_FILE_B)
    ) buf_inst_b (
        .clk(clk),
        .rst_n(rst_n),
        .r_addr(buf_addr_b),
        .ren(buf_req_b),
        .dout(buf_out_b),
        .r_valid_out(buf_valid_out_b),
        .wen(),
        .din(),
        .w_addr()
    );

    // ================= DUT =================
    fifo_controller fifo_controller_inst (
        .clk(clk),
        .rst_n(rst_n),

        .buf_addr_a(buf_addr_a),
        .buf_req_a(buf_req_a),
        .buffer_in_a(buf_out_a),
        .buffer_in_valid_a(buf_valid_out_a),

        .fifo_out_a(fifo_out_a),
        .fifo_out_valid_a(fifo_out_valid_a),

        .buf_addr_b(buf_addr_b),
        .buf_req_b(buf_req_b),
        .buffer_in_b(buf_out_b),
        .buffer_in_valid_b(buf_valid_out_b),

        .fifo_out_b(fifo_out_b),
        .fifo_out_valid_b(fifo_out_valid_b),

        .feed_done(feed_done)
    );

    // ================= CLOCK =================
    always #5 clk <= ~clk;

    // ================= CHECK TASK =================
    task check_fifo(
        input string name,
        input logic [W-1:0] out_arr [0:N-1],
        input logic [N-1:0] valid,
        input logic [W-1:0] ref_arr [0:N-1],
        input int cycle
    );
    begin
        if (&valid) begin
            if (out_arr !== ref_arr) begin
                $display("ERROR %s @ cycle %0d", name, cycle);
                $display("Expected = %p", ref_arr);
                $display("Got      = %p", out_arr);
            end else begin
                $display("PASS %s @ cycle %0d", name, cycle);
            end
        end else begin
            $display("VALID ERROR %s @ cycle %0d", name, cycle);
        end
    end
    endtask

    // ================= TEST =================
    initial begin
        clk = 0;
        rst_n = 0;
        feed_done = 0;

        #20 rst_n = 1;

        // Fill delay
        #20;

        // ================= CYCLE 1 =================
        ref_a = '{16'h0001,16'h0000,16'h0000,16'h0000};
        ref_b = '{default:16'h0000};
        check_fifo("A", fifo_out_a, fifo_out_valid_a, ref_a, 1);
        check_fifo("B", fifo_out_b, fifo_out_valid_b, ref_b, 1);
        #10;

        // ================= CYCLE 2 =================
        ref_a = '{16'h0005,16'h0002,16'h0000,16'h0000};
        ref_b = '{default:16'h0000};
        check_fifo("A", fifo_out_a, fifo_out_valid_a, ref_a, 2);
        check_fifo("B", fifo_out_b, fifo_out_valid_b, ref_b, 2);
        #10;

        // ================= CYCLE 3 =================
        ref_a = '{16'h0009,16'h0006,16'h0003,16'h0000};
        ref_b = '{default:16'h0000};
        check_fifo("A", fifo_out_a, fifo_out_valid_a, ref_a, 3);
        check_fifo("B", fifo_out_b, fifo_out_valid_b, ref_b, 3);
        #10;

        // ================= CYCLE 4 =================
        ref_a = '{16'h000D,16'h000A,16'h0007,16'h0004};
        ref_b = '{default:16'h0000};
        check_fifo("A", fifo_out_a, fifo_out_valid_a, ref_a, 4);
        check_fifo("B", fifo_out_b, fifo_out_valid_b, ref_b, 4);
        #10;

        // ================= CYCLE 5 =================
        ref_a = '{16'h0000,16'h000E,16'h000B,16'h0008};
        ref_b = '{default:16'h0000};
        check_fifo("A", fifo_out_a, fifo_out_valid_a, ref_a, 5);
        check_fifo("B", fifo_out_b, fifo_out_valid_b, ref_b, 5);
        #10;

        // ================= CYCLE 6 =================
        ref_a = '{16'h0000,16'h0000,16'h000F,16'h000C};
        ref_b = '{default:16'h0000};
        check_fifo("A", fifo_out_a, fifo_out_valid_a, ref_a, 6);
        check_fifo("B", fifo_out_b, fifo_out_valid_b, ref_b, 6);
        #10;

        // ================= CYCLE 7 =================
        ref_a = '{16'h0000,16'h0000,16'h0000,16'h0010};
        ref_b = '{default:16'h0000};
        check_fifo("A", fifo_out_a, fifo_out_valid_a, ref_a, 7);
        check_fifo("B", fifo_out_b, fifo_out_valid_b, ref_b, 7);

        #50;
        feed_done = 1;

        #20;
        $finish;
    end

endmodule
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on PINCONNECTEMPTY */
