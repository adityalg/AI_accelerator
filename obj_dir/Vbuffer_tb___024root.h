// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vbuffer_tb.h for the primary calling header

#ifndef VERILATED_VBUFFER_TB___024ROOT_H_
#define VERILATED_VBUFFER_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vbuffer_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vbuffer_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ buffer_tb__DOT__clk;
    CData/*0:0*/ buffer_tb__DOT__rst_n;
    CData/*0:0*/ buffer_tb__DOT__rw;
    CData/*0:0*/ buffer_tb__DOT__valid_out;
    CData/*0:0*/ __Vtrigprevexpr___TOP__buffer_tb__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ buffer_tb__DOT__addr;
    IData/*31:0*/ buffer_tb__DOT__din;
    IData/*31:0*/ buffer_tb__DOT__dout;
    IData/*31:0*/ buffer_tb__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ buffer_tb__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ buffer_tb__DOT__dut__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 1024> buffer_tb__DOT__dut__DOT__mem;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlNBACommitQueue<VlUnpacked<IData/*31:0*/, 1024>, false, IData/*31:0*/, 1> __VdlyCommitQueuebuffer_tb__DOT__dut__DOT__mem;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vbuffer_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vbuffer_tb___024root(Vbuffer_tb__Syms* symsp, const char* v__name);
    ~Vbuffer_tb___024root();
    VL_UNCOPYABLE(Vbuffer_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
