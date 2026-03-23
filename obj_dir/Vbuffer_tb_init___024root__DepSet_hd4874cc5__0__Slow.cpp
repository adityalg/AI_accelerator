// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vbuffer_tb_init.h for the primary calling header

#include "Vbuffer_tb_init__pch.h"
#include "Vbuffer_tb_init___024root.h"

VL_ATTR_COLD void Vbuffer_tb_init___024root___eval_static(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_static\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__buffer_tb_init__DOT__clk__0 
        = vlSelfRef.buffer_tb_init__DOT__clk;
}

VL_ATTR_COLD void Vbuffer_tb_init___024root___eval_initial__TOP(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_initial__TOP\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_READMEM_N(true, 32, 1024, 0, std::string{"extra/buffer.hex"}
                 ,  &(vlSelfRef.buffer_tb_init__DOT__dut__DOT__mem)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vbuffer_tb_init___024root___eval_final(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_final\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vbuffer_tb_init___024root___eval_settle(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_settle\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vbuffer_tb_init___024root___dump_triggers__act(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___dump_triggers__act\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge buffer_tb_init.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vbuffer_tb_init___024root___dump_triggers__nba(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___dump_triggers__nba\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge buffer_tb_init.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vbuffer_tb_init___024root___ctor_var_reset(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___ctor_var_reset\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->buffer_tb_init__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->buffer_tb_init__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->buffer_tb_init__DOT__r_addr = VL_RAND_RESET_I(32);
    vlSelf->buffer_tb_init__DOT__din = VL_RAND_RESET_I(32);
    vlSelf->buffer_tb_init__DOT__dout = VL_RAND_RESET_I(32);
    vlSelf->buffer_tb_init__DOT__ren = VL_RAND_RESET_I(1);
    vlSelf->buffer_tb_init__DOT__r_valid_out = VL_RAND_RESET_I(1);
    vlSelf->buffer_tb_init__DOT__wen = VL_RAND_RESET_I(1);
    vlSelf->buffer_tb_init__DOT__w_addr = VL_RAND_RESET_I(32);
    vlSelf->buffer_tb_init__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->buffer_tb_init__DOT__dut__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtrigprevexpr___TOP__buffer_tb_init__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
