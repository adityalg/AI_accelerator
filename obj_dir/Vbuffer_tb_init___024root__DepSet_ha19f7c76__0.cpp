// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vbuffer_tb_init.h for the primary calling header

#include "Vbuffer_tb_init__pch.h"
#include "Vbuffer_tb_init__Syms.h"
#include "Vbuffer_tb_init___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vbuffer_tb_init___024root___dump_triggers__act(Vbuffer_tb_init___024root* vlSelf);
#endif  // VL_DEBUG

void Vbuffer_tb_init___024root___eval_triggers__act(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_triggers__act\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.buffer_tb_init__DOT__clk) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__buffer_tb_init__DOT__clk__0))));
    vlSelfRef.__VactTriggered.setBit(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__buffer_tb_init__DOT__clk__0 
        = vlSelfRef.buffer_tb_init__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vbuffer_tb_init___024root___dump_triggers__act(vlSelf);
    }
#endif
}
