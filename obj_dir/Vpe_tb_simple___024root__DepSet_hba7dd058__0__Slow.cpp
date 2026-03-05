// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpe_tb_simple.h for the primary calling header

#include "Vpe_tb_simple__pch.h"
#include "Vpe_tb_simple___024root.h"

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_static__TOP(Vpe_tb_simple___024root* vlSelf);
VL_ATTR_COLD void Vpe_tb_simple___024root____Vm_traceActivitySetAll(Vpe_tb_simple___024root* vlSelf);

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_static(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_static\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpe_tb_simple___024root___eval_static__TOP(vlSelf);
    Vpe_tb_simple___024root____Vm_traceActivitySetAll(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__pe_tb_simple__DOT__clk__0 
        = vlSelfRef.pe_tb_simple__DOT__clk;
}

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_static__TOP(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_static__TOP\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.pe_tb_simple__DOT__acc_r = 0ULL;
}

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_initial__TOP(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_initial__TOP\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.pe_tb_simple__DOT__clk = 0U;
}

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_final(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_final\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_simple___024root___dump_triggers__stl(Vpe_tb_simple___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vpe_tb_simple___024root___eval_phase__stl(Vpe_tb_simple___024root* vlSelf);

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_settle(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_settle\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vpe_tb_simple___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/pe_tb_simple.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vpe_tb_simple___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_simple___024root___dump_triggers__stl(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___dump_triggers__stl\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vpe_tb_simple___024root___stl_sequent__TOP__0(Vpe_tb_simple___024root* vlSelf);

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_stl(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_stl\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vpe_tb_simple___024root___stl_sequent__TOP__0(vlSelf);
        Vpe_tb_simple___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD void Vpe_tb_simple___024root___stl_sequent__TOP__0(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___stl_sequent__TOP__0\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc_next 
        = (0xffffffffffULL & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (1U 
                                                                 & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U])))))) 
                                  << 0x20U) | (QData)((IData)(
                                                              ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                                << 0x1fU) 
                                                               | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                                                                  >> 1U)))))));
    if ((1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U])) {
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[0U] 
            = (((IData)((((QData)((IData)(((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                            << 0x1fU) 
                                           | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                              >> 1U)))) 
                          << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc)))) 
                << 1U) | (1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U]));
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[1U] 
            = (((IData)((((QData)((IData)(((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                            << 0x1fU) 
                                           | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                              >> 1U)))) 
                          << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc)))) 
                >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                        ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                          << 0x1fU) 
                                                         | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                            >> 1U)))) 
                                        << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc))) 
                                      >> 0x20U)) << 1U));
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[2U] 
            = ((IData)(((((QData)((IData)(((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                            << 0x1fU) 
                                           | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                              >> 1U)))) 
                          << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc))) 
                        >> 0x20U)) >> 0x1fU);
    } else {
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[0U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[1U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[2U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U];
    }
    if (vlSelfRef.pe_tb_simple__DOT__in_valid) {
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[0U] 
            = (((IData)((((QData)((IData)((((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
                                            << 0x10U) 
                                           | (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))) 
                          << 0x20U) | (QData)((IData)(
                                                      VL_MULS_III(32, 
                                                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB))))))) 
                << 1U) | (IData)(vlSelfRef.pe_tb_simple__DOT__in_valid));
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[1U] 
            = (((IData)((((QData)((IData)((((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
                                            << 0x10U) 
                                           | (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))) 
                          << 0x20U) | (QData)((IData)(
                                                      VL_MULS_III(32, 
                                                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB))))))) 
                >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                        (((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
                                                          << 0x10U) 
                                                         | (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))) 
                                        << 0x20U) | (QData)((IData)(
                                                                    VL_MULS_III(32, 
                                                                                VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                                VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))))) 
                                      >> 0x20U)) << 1U));
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[2U] 
            = ((IData)(((((QData)((IData)((((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
                                            << 0x10U) 
                                           | (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))) 
                          << 0x20U) | (QData)((IData)(
                                                      VL_MULS_III(32, 
                                                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))))) 
                        >> 0x20U)) >> 0x1fU);
    } else {
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[0U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[1U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[2U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U];
    }
}

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_triggers__stl(Vpe_tb_simple___024root* vlSelf);

VL_ATTR_COLD bool Vpe_tb_simple___024root___eval_phase__stl(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_phase__stl\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vpe_tb_simple___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vpe_tb_simple___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_simple___024root___dump_triggers__act(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___dump_triggers__act\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge pe_tb_simple.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_simple___024root___dump_triggers__nba(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___dump_triggers__nba\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge pe_tb_simple.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vpe_tb_simple___024root____Vm_traceActivitySetAll(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root____Vm_traceActivitySetAll\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
}

VL_ATTR_COLD void Vpe_tb_simple___024root___ctor_var_reset(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___ctor_var_reset\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->pe_tb_simple__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->pe_tb_simple__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->pe_tb_simple__DOT__inA = VL_RAND_RESET_I(16);
    vlSelf->pe_tb_simple__DOT__inB = VL_RAND_RESET_I(16);
    vlSelf->pe_tb_simple__DOT__flush_acc = VL_RAND_RESET_I(1);
    vlSelf->pe_tb_simple__DOT__in_valid = VL_RAND_RESET_I(1);
    vlSelf->pe_tb_simple__DOT__acc_r = VL_RAND_RESET_Q(40);
    vlSelf->pe_tb_simple__DOT__dut__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->pe_tb_simple__DOT__dut__DOT__acc_next = VL_RAND_RESET_Q(40);
    VL_RAND_RESET_W(65, vlSelf->pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i);
    VL_RAND_RESET_W(65, vlSelf->pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din);
    VL_RAND_RESET_W(65, vlSelf->pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i);
    VL_RAND_RESET_W(65, vlSelf->pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din);
    vlSelf->__Vtrigprevexpr___TOP__pe_tb_simple__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
