// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vbuffer_tb_init.h for the primary calling header

#ifndef VERILATED_VBUFFER_TB_INIT___024ROOT_H_
#define VERILATED_VBUFFER_TB_INIT___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vbuffer_tb_init__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vbuffer_tb_init___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ buffer_tb_init__DOT__clk;
    CData/*0:0*/ buffer_tb_init__DOT__rst_n;
    CData/*0:0*/ buffer_tb_init__DOT__ren;
    CData/*0:0*/ buffer_tb_init__DOT__r_valid_out;
    CData/*0:0*/ buffer_tb_init__DOT__wen;
    CData/*0:0*/ __Vtrigprevexpr___TOP__buffer_tb_init__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ buffer_tb_init__DOT__r_addr;
    IData/*31:0*/ buffer_tb_init__DOT__din;
    IData/*31:0*/ buffer_tb_init__DOT__dout;
    IData/*31:0*/ buffer_tb_init__DOT__w_addr;
    IData/*31:0*/ buffer_tb_init__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 1024> buffer_tb_init__DOT__dut__DOT__mem;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_heeb1fef1__0;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vbuffer_tb_init__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vbuffer_tb_init___024root(Vbuffer_tb_init__Syms* symsp, const char* v__name);
    ~Vbuffer_tb_init___024root();
    VL_UNCOPYABLE(Vbuffer_tb_init___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
