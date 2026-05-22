pe_test_simple:
	@verilator -Wall --cc --trace --timing ./tb/pe_tb_simple.sv ./rtl/pe.sv ./rtl/lib/beh_lib.sv --top-module pe_tb_simple --exe ./verilator/pe_tb_simple.cpp 2>&1 > /dev/null
	@make -j -C obj_dir -f Vpe_tb_simple.mk Vpe_tb_simple 2>&1 > /dev/null
	./obj_dir/Vpe_tb_simple

pe_test_gpt:
	@verilator -Wall --cc --trace --timing ./tb/pe_tb_gpt.sv ./rtl/pe.sv ./rtl/lib/beh_lib.sv --top-module pe_tb_gpt --exe ./verilator/pe_tb_gpt.cpp 2>&1 > /dev/null
	@make -j -C obj_dir -f Vpe_tb_gpt.mk Vpe_tb_gpt 2>&1 > /dev/null
	./obj_dir/Vpe_tb_gpt

dff_test:
	@verilator -Wall --cc --trace --timing ./tb/dff_tb.sv ./rtl/lib/beh_lib.sv --top-module dff_tb --exe ./verilator/dff_test.cpp 2>&1 > /dev/null
	@make -j -C obj_dir -f Vdff_tb.mk Vdff_tb 2>&1 > /dev/null
	./obj_dir/Vdff_tb

buffer_test:
	@verilator -Wall --cc --trace --timing ./tb/buffer_tb.sv ./rtl/buffer.sv --top-module buffer_tb --exe ./verilator/buffer_test.cpp 2>&1 > /dev/null
	@make -j -C obj_dir -f Vbuffer_tb.mk Vbuffer_tb 2>&1 > /dev/null
	./obj_dir/Vbuffer_tb

buffer_test_init:
	@verilator -Wall --cc --trace --timing  ./tb/buffer_tb_init.sv ./rtl/buffer.sv  --top-module buffer_tb_init --exe ./verilator/buffer_test_init.cpp 2>&1 > /dev/null
	@make -j -C obj_dir -f Vbuffer_tb_init.mk Vbuffer_tb_init 2>&1 > /dev/null
	./obj_dir/Vbuffer_tb_init

fifo_test:
	@verilator -Wall --cc --trace --timing ./tb/fifo_tb.sv ./rtl/fifo.sv --top-module fifo_tb --exe ./verilator/fifo_tb.cpp 2>&1 > /dev/null
	@make -j -C obj_dir -f Vfifo_tb.mk Vfifo_tb 2>&1 > /dev/null
	./obj_dir/Vfifo_tb

fifo_controller_test:
	@verilator -Wall --cc --trace --timing -I ./rtl/include/global.svh ./tb/fifo_controller_tb.sv ./rtl/fifo_controller.sv ./rtl/fifo.sv ./rtl/buffer.sv --top-module fifo_controller_tb --exe ./verilator/fifo_controller_tb.cpp 2>&1 > /dev/null
	@make -j -C obj_dir -f Vfifo_controller_tb.mk Vfifo_controller_tb 2>&1 > /dev/null
	./obj_dir/Vfifo_controller_tb

mme_test:
	@verilator -Wall --cc --trace --timing -I ./rtl/include/global.svh ./tb/mme_tb.sv ./rtl/mme.sv ./rtl/fifo_controller.sv ./rtl/fifo.sv ./rtl/buffer.sv ./rtl/pe_array.v     ./rtl/Booth_Encoder.v ./rtl/Booth_Multiplier.v  ./rtl/CSA.v  ./rtl/FA.v  ./rtl/KSA.v   ./rtl/Wallace_Tree.v   ./rtl/pe_v2.v ./rtl/lib/beh_lib.sv ./rtl/op_buffer.v --top-module mme_tb --exe ./verilator/mme_test.cpp 2>&1 > /dev/null
	@make -j2 -C obj_dir -f Vmme_tb.mk Vmme_tb 2>&1 > /dev/null
	./obj_dir/Vmme_tb
