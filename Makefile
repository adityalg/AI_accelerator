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

