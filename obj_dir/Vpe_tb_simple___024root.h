// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpe_tb_simple.h for the primary calling header

#ifndef VERILATED_VPE_TB_SIMPLE___024ROOT_H_
#define VERILATED_VPE_TB_SIMPLE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vpe_tb_simple__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpe_tb_simple___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ pe_tb_simple__DOT__clk;
    CData/*0:0*/ pe_tb_simple__DOT__rst_n;
    CData/*0:0*/ pe_tb_simple__DOT__flush_acc;
    CData/*0:0*/ pe_tb_simple__DOT__in_valid;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__pe_tb_simple__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ pe_tb_simple__DOT__inA;
    SData/*15:0*/ pe_tb_simple__DOT__inB;
    VlWide<3>/*64:0*/ pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i;
    VlWide<3>/*64:0*/ pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din;
    VlWide<3>/*64:0*/ pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i;
    VlWide<3>/*64:0*/ pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din;
    IData/*31:0*/ __VactIterCount;
    QData/*39:0*/ pe_tb_simple__DOT__acc_r;
    QData/*39:0*/ pe_tb_simple__DOT__dut__DOT__acc;
    QData/*39:0*/ pe_tb_simple__DOT__dut__DOT__acc_next;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hc69109da__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vpe_tb_simple__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpe_tb_simple___024root(Vpe_tb_simple__Syms* symsp, const char* v__name);
    ~Vpe_tb_simple___024root();
    VL_UNCOPYABLE(Vpe_tb_simple___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
