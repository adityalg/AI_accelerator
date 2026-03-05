// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtop___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    bufp->chgBit(oldp+0,(vlSelfRef.clk));
    bufp->chgBit(oldp+1,(vlSelfRef.rst_n));
    bufp->chgSData(oldp+2,(vlSelfRef.inA),16);
    bufp->chgSData(oldp+3,(vlSelfRef.inB),16);
    bufp->chgSData(oldp+4,(vlSelfRef.outA),16);
    bufp->chgSData(oldp+5,(vlSelfRef.outB),16);
    bufp->chgSData(oldp+6,(vlSelfRef.outS),16);
    bufp->chgBit(oldp+7,(vlSelfRef.pe__DOT__clk));
    bufp->chgBit(oldp+8,(vlSelfRef.pe__DOT__rst_n));
    bufp->chgSData(oldp+9,(vlSelfRef.pe__DOT__inA),16);
    bufp->chgSData(oldp+10,(vlSelfRef.pe__DOT__inB),16);
    bufp->chgSData(oldp+11,(vlSelfRef.pe__DOT__outA),16);
    bufp->chgSData(oldp+12,(vlSelfRef.pe__DOT__outB),16);
    bufp->chgSData(oldp+13,(vlSelfRef.pe__DOT__outS),16);
    bufp->chgIData(oldp+14,(vlSelfRef.pe__DOT__product),32);
    bufp->chgQData(oldp+15,(vlSelfRef.pe__DOT__acc),48);
    bufp->chgQData(oldp+17,(vlSelfRef.pe__DOT__acc_shifted),48);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
