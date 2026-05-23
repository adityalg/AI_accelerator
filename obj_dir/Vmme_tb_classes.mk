# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vmme_tb.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace-fst/--trace-saif/--trace-vcd)
VM_TRACE = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0
# Tracing output mode in SAIF format?  0/1 (from --trace-saif)
VM_TRACE_SAIF = 0
# Tracing output mode in VCD format?  0/1 (from --trace-vcd)
VM_TRACE_VCD = 1

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
  Vmme_tb \
  Vmme_tb___024root__0 \
  Vmme_tb___024root__1 \
  Vmme_tb_pe_v2__0 \
  Vmme_tb_pe_v2__1 \
  Vmme_tb_pe_v2__2 \
  Vmme_tb_pe_v2__3 \
  Vmme_tb_pe_v2__4 \
  Vmme_tb_pe_v2__5 \
  Vmme_tb_pe_v2__6 \
  Vmme_tb_pe_v2__7 \
  Vmme_tb_pe_v2__8 \
  Vmme_tb_pe_v2__9 \
  Vmme_tb_pe_v2__10 \
  Vmme_tb_pe_v2__11 \
  Vmme_tb_pe_v2__12 \
  Vmme_tb_pe_v2__13 \
  Vmme_tb_pe_v2__14 \
  Vmme_tb_pe_v2__15 \
  Vmme_tb_pe_v2__16 \
  Vmme_tb_pe_v2__17 \
  Vmme_tb_pe_v2__18 \
  Vmme_tb_pe_v2__19 \
  Vmme_tb_pe_v2__20 \
  Vmme_tb_pe_v2__21 \
  Vmme_tb_pe_v2__22 \
  Vmme_tb_pe_v2__23 \
  Vmme_tb_pe_v2__24 \
  Vmme_tb_pe_v2__25 \
  Vmme_tb_pe_v2__26 \
  Vmme_tb_pe_v2__27 \
  Vmme_tb_pe_v2__28 \
  Vmme_tb_pe_v2__29 \
  Vmme_tb_pe_v2__30 \
  Vmme_tb_pe_v2__31 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
  Vmme_tb__ConstPool__0__Slow \
  Vmme_tb___024root__Slow \
  Vmme_tb___024root__0__Slow \
  Vmme_tb___024unit__Slow \
  Vmme_tb_pe_v2__Slow \
  Vmme_tb_pe_v2__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
  Vmme_tb__Trace__0 \
  Vmme_tb__Trace__1 \
  Vmme_tb__Trace__2 \
  Vmme_tb__Trace__3 \
  Vmme_tb__Trace__4 \
  Vmme_tb__Trace__5 \
  Vmme_tb__Trace__6 \
  Vmme_tb__Trace__7 \
  Vmme_tb__Trace__8 \
  Vmme_tb__Trace__9 \
  Vmme_tb__Trace__10 \
  Vmme_tb__Trace__11 \
  Vmme_tb__Trace__12 \
  Vmme_tb__Trace__13 \
  Vmme_tb__Trace__14 \
  Vmme_tb__Trace__15 \
  Vmme_tb__Trace__16 \
  Vmme_tb__Trace__17 \
  Vmme_tb__Trace__18 \
  Vmme_tb__Trace__19 \
  Vmme_tb__Trace__20 \
  Vmme_tb__Trace__21 \
  Vmme_tb__Trace__22 \
  Vmme_tb__Trace__23 \
  Vmme_tb__Trace__24 \
  Vmme_tb__Trace__25 \
  Vmme_tb__Trace__26 \
  Vmme_tb__Trace__27 \
  Vmme_tb__Trace__28 \
  Vmme_tb__Trace__29 \
  Vmme_tb__Trace__30 \
  Vmme_tb__Trace__31 \
  Vmme_tb__Trace__32 \
  Vmme_tb__Trace__33 \
  Vmme_tb__Trace__34 \
  Vmme_tb__Trace__35 \
  Vmme_tb__Trace__36 \
  Vmme_tb__Trace__37 \
  Vmme_tb__Trace__38 \
  Vmme_tb__Trace__39 \
  Vmme_tb__Trace__40 \
  Vmme_tb__Trace__41 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
  Vmme_tb__Syms__Slow \
  Vmme_tb__Trace__0__Slow \
  Vmme_tb__Trace__1__Slow \
  Vmme_tb__Trace__2__Slow \
  Vmme_tb__Trace__3__Slow \
  Vmme_tb__Trace__4__Slow \
  Vmme_tb__Trace__5__Slow \
  Vmme_tb__Trace__6__Slow \
  Vmme_tb__Trace__7__Slow \
  Vmme_tb__Trace__8__Slow \
  Vmme_tb__Trace__9__Slow \
  Vmme_tb__Trace__10__Slow \
  Vmme_tb__Trace__11__Slow \
  Vmme_tb__Trace__12__Slow \
  Vmme_tb__Trace__13__Slow \
  Vmme_tb__Trace__14__Slow \
  Vmme_tb__Trace__15__Slow \
  Vmme_tb__Trace__16__Slow \
  Vmme_tb__Trace__17__Slow \
  Vmme_tb__Trace__18__Slow \
  Vmme_tb__Trace__19__Slow \
  Vmme_tb__Trace__20__Slow \
  Vmme_tb__Trace__21__Slow \
  Vmme_tb__Trace__22__Slow \
  Vmme_tb__Trace__23__Slow \
  Vmme_tb__Trace__24__Slow \
  Vmme_tb__Trace__25__Slow \
  Vmme_tb__Trace__26__Slow \
  Vmme_tb__Trace__27__Slow \
  Vmme_tb__Trace__28__Slow \
  Vmme_tb__Trace__29__Slow \
  Vmme_tb__Trace__30__Slow \
  Vmme_tb__Trace__31__Slow \
  Vmme_tb__Trace__32__Slow \
  Vmme_tb__Trace__33__Slow \
  Vmme_tb__Trace__34__Slow \
  Vmme_tb__Trace__35__Slow \
  Vmme_tb__Trace__36__Slow \
  Vmme_tb__Trace__37__Slow \
  Vmme_tb__Trace__38__Slow \
  Vmme_tb__Trace__39__Slow \
  Vmme_tb__Trace__40__Slow \
  Vmme_tb__Trace__41__Slow \
  Vmme_tb__Trace__42__Slow \
  Vmme_tb__Trace__43__Slow \
  Vmme_tb__Trace__44__Slow \
  Vmme_tb__Trace__45__Slow \
  Vmme_tb__TraceDecls__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
  verilated \
  verilated_vcd_c \
  verilated_timing \
  verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \

# Verilated -*- Makefile -*-
