// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpe_tb_gpt.h for the primary calling header

#include "Vpe_tb_gpt__pch.h"
#include "Vpe_tb_gpt__Syms.h"
#include "Vpe_tb_gpt___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_gpt___024root___dump_triggers__act(Vpe_tb_gpt___024root* vlSelf);
#endif  // VL_DEBUG

void Vpe_tb_gpt___024root___eval_triggers__act(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_triggers__act\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.pe_tb_gpt__DOT__clk) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pe_tb_gpt__DOT__clk__0))));
    vlSelfRef.__VactTriggered.setBit(1U, ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__clk)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pe_tb_gpt__DOT__clk__0)));
    vlSelfRef.__VactTriggered.setBit(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__pe_tb_gpt__DOT__clk__0 
        = vlSelfRef.pe_tb_gpt__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpe_tb_gpt___024root___dump_triggers__act(vlSelf);
    }
#endif
}
