# =========================
# Vivado Synthesis Script
# =========================

read_verilog -sv rtl/mme.sv
read_verilog -sv rtl/fifo_controller.sv
read_verilog -sv rtl/buffer.sv
read_verilog -sv rtl/fifo.sv
read_verilog rtl/pe4x4.v
read_verilog rtl/pe_v2.v
read_verilog rtl/op_buffer.v

# include path
set_property include_dirs {rtl/include} [current_fileset]
set_part xc7a35tcpg236-1
# set top module
synth_design -top mme

# reports
report_utilization
report_timing_summary
write_checkpoint -force synth.dcp
exit

