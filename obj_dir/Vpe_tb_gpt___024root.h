// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpe_tb_gpt.h for the primary calling header

#ifndef VERILATED_VPE_TB_GPT___024ROOT_H_
#define VERILATED_VPE_TB_GPT___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vpe_tb_gpt__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpe_tb_gpt___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ pe_tb_gpt__DOT__clk;
    CData/*0:0*/ pe_tb_gpt__DOT__rst_n;
    CData/*0:0*/ pe_tb_gpt__DOT__out_valid;
    CData/*0:0*/ pe_tb_gpt__DOT__flush_acc;
    CData/*0:0*/ pe_tb_gpt__DOT__in_valid;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__pe_tb_gpt__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ pe_tb_gpt__DOT__inA;
    SData/*15:0*/ pe_tb_gpt__DOT__inB;
    SData/*15:0*/ pe_tb_gpt__DOT__outA;
    SData/*15:0*/ pe_tb_gpt__DOT__outB;
    IData/*31:0*/ pe_tb_gpt__DOT__outS;
    IData/*31:0*/ pe_tb_gpt__DOT__product_tmp;
    VlWide<3>/*64:0*/ pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i;
    IData/*31:0*/ __VactIterCount;
    QData/*39:0*/ pe_tb_gpt__DOT__acc_ref;
    QData/*39:0*/ pe_tb_gpt__DOT__product_ext;
    QData/*39:0*/ pe_tb_gpt__DOT__dut__DOT__acc_next_i;
    QData/*32:0*/ pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i;
    QData/*40:0*/ pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i;
    VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h9bffe6e3__0;
    VlTriggerScheduler __VtrigSched_h9bffe7a2__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vpe_tb_gpt__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpe_tb_gpt___024root(Vpe_tb_gpt__Syms* symsp, const char* v__name);
    ~Vpe_tb_gpt___024root();
    VL_UNCOPYABLE(Vpe_tb_gpt___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
