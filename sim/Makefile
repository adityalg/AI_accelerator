# ==========================================
# Project Configuration
# ==========================================

SIM              ?= verilator
TOPLEVEL_LANG    = verilog
TOPLEVEL         = pe
MODULE           = test_pe

RTL_DIR          = ../rtl
VERILOG_SOURCES  = $(RTL_DIR)/pe.sv

LOG_DIR          = logs
SIM_LOG          = $(LOG_DIR)/simulation.log

EXTRA_ARGS       += --trace --trace-structs
COMPILE_ARGS     += -Wall

include $(shell cocotb-config --makefiles)/Makefile.sim


# ==========================================
# Simulation Targets
# ==========================================

.PHONY: pe_test clean_logs clean_all help


# Main PE simulation target
pe_test:
	@mkdir -p $(LOG_DIR)
	@echo "======================================="
	@echo " Running PE cocotb (SystemVerilog) "
	@echo "======================================="
	@$(MAKE) SIM=$(SIM) TOPLEVEL_LANG=$(TOPLEVEL_LANG) 2>&1 | tee $(SIM_LOG)


# Remove only logs
clean_logs:
	rm -rf $(LOG_DIR)


# Full clean
clean_all:
	rm -rf sim_build __pycache__ $(LOG_DIR) *.vcd


help:
	@echo "Available targets:"
	@echo "  make pe_test     -> Run PE simulation"
	@echo "  make clean_logs  -> Remove logs only"
	@echo "  make clean_all   -> Remove build + logs"
