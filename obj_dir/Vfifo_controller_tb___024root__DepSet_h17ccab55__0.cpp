// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfifo_controller_tb.h for the primary calling header

#include "Vfifo_controller_tb__pch.h"
#include "Vfifo_controller_tb___024root.h"

VL_ATTR_COLD void Vfifo_controller_tb___024root___eval_initial__TOP(Vfifo_controller_tb___024root* vlSelf);
VlCoroutine Vfifo_controller_tb___024root___eval_initial__TOP__Vtiming__0(Vfifo_controller_tb___024root* vlSelf);
VlCoroutine Vfifo_controller_tb___024root___eval_initial__TOP__Vtiming__1(Vfifo_controller_tb___024root* vlSelf);

void Vfifo_controller_tb___024root___eval_initial(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_initial\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vfifo_controller_tb___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vfifo_controller_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vfifo_controller_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vfifo_controller_tb___024root___eval_initial__TOP__Vtiming__0(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vtemp_1;
    std::string __Vtemp_2;
    std::string __Vtemp_3;
    std::string __Vtemp_4;
    std::string __Vtemp_5;
    std::string __Vtemp_6;
    std::string __Vtemp_7;
    std::string __Vtemp_8;
    std::string __Vtemp_9;
    std::string __Vtemp_10;
    std::string __Vtemp_11;
    std::string __Vtemp_12;
    std::string __Vtemp_13;
    std::string __Vtemp_14;
    // Body
    vlSelfRef.fifo_controller_tb__DOT__clk = 0U;
    vlSelfRef.fifo_controller_tb__DOT__rst_n = 0U;
    vlSelfRef.fifo_controller_tb__DOT__buf_din = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         93);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Testing the FIFO controller output\n",0);
    if (VL_LIKELY(((0xfU == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid))))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0U] = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3U] = 0U;
        if (VL_UNLIKELY((((((vlSelfRef.fifo_controller_tb__DOT__fifo_out
                             [0U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                             [0U]) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                       [1U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                       [1U])) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                                  [2U] 
                                                  != 
                                                  vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                                  [2U])) 
                          || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                              [3U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                              [3U]))))) {
            VL_WRITEF_NX("Data mismatch ERROR at cycle 1\n",0);
            __Vtemp_1 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref);
            __Vtemp_2 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out);
            VL_WRITEF_NX("Expected = %@ , Got = %@\n",0,
                         -1,&(__Vtemp_1),-1,&(__Vtemp_2));
        }
    } else {
        VL_WRITEF_NX("Valid signal mismatch ERROR at cycle 1\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         106);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0xfU == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid))))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0U] = 5U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1U] = 2U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3U] = 0U;
        if (VL_UNLIKELY((((((vlSelfRef.fifo_controller_tb__DOT__fifo_out
                             [0U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                             [0U]) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                       [1U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                       [1U])) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                                  [2U] 
                                                  != 
                                                  vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                                  [2U])) 
                          || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                              [3U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                              [3U]))))) {
            VL_WRITEF_NX("Data mismatch ERROR at cycle 2\n",0);
            __Vtemp_3 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref);
            __Vtemp_4 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out);
            VL_WRITEF_NX("Expected = %@ , Got = %@\n",0,
                         -1,&(__Vtemp_3),-1,&(__Vtemp_4));
        }
    } else {
        VL_WRITEF_NX("Valid signal mismatch ERROR at cycle 2\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         116);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0xfU == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid))))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0U] = 9U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1U] = 6U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2U] = 3U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3U] = 0U;
        if (VL_UNLIKELY((((((vlSelfRef.fifo_controller_tb__DOT__fifo_out
                             [0U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                             [0U]) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                       [1U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                       [1U])) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                                  [2U] 
                                                  != 
                                                  vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                                  [2U])) 
                          || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                              [3U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                              [3U]))))) {
            VL_WRITEF_NX("Data mismatch ERROR at cycle 3\n",0);
            __Vtemp_5 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref);
            __Vtemp_6 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out);
            VL_WRITEF_NX("Expected = %@ , Got = %@\n",0,
                         -1,&(__Vtemp_5),-1,&(__Vtemp_6));
        }
    } else {
        VL_WRITEF_NX("Valid signal mismatch ERROR at cycle 3\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         126);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0xfU == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid))))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0U] = 0xdU;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1U] = 0xaU;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2U] = 7U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3U] = 4U;
        if (VL_UNLIKELY((((((vlSelfRef.fifo_controller_tb__DOT__fifo_out
                             [0U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                             [0U]) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                       [1U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                       [1U])) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                                  [2U] 
                                                  != 
                                                  vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                                  [2U])) 
                          || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                              [3U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                              [3U]))))) {
            VL_WRITEF_NX("Data mismatch ERROR at cycle 4\n",0);
            __Vtemp_7 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref);
            __Vtemp_8 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out);
            VL_WRITEF_NX("Expected = %@ , Got = %@\n",0,
                         -1,&(__Vtemp_7),-1,&(__Vtemp_8));
        }
    } else {
        VL_WRITEF_NX("Valid signal mismatch ERROR at cycle 4\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0xfU == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid))))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1U] = 0xeU;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2U] = 0xbU;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3U] = 8U;
        if (VL_UNLIKELY((((((vlSelfRef.fifo_controller_tb__DOT__fifo_out
                             [0U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                             [0U]) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                       [1U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                       [1U])) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                                  [2U] 
                                                  != 
                                                  vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                                  [2U])) 
                          || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                              [3U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                              [3U]))))) {
            VL_WRITEF_NX("Data mismatch ERROR at cycle 5\n",0);
            __Vtemp_9 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref);
            __Vtemp_10 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out);
            VL_WRITEF_NX("Expected = %@ , Got = %@\n",0,
                         -1,&(__Vtemp_9),-1,&(__Vtemp_10));
        }
    } else {
        VL_WRITEF_NX("Valid signal mismatch ERROR at cycle 5\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         146);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0xfU == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid))))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2U] = 0xfU;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3U] = 0xcU;
        if (VL_UNLIKELY((((((vlSelfRef.fifo_controller_tb__DOT__fifo_out
                             [0U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                             [0U]) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                       [1U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                       [1U])) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                                  [2U] 
                                                  != 
                                                  vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                                  [2U])) 
                          || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                              [3U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                              [3U]))))) {
            VL_WRITEF_NX("Data mismatch ERROR at cycle 6\n",0);
            __Vtemp_11 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref);
            __Vtemp_12 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out);
            VL_WRITEF_NX("Expected = %@ , Got = %@\n",0,
                         -1,&(__Vtemp_11),-1,&(__Vtemp_12));
        }
    } else {
        VL_WRITEF_NX("Valid signal mismatch ERROR at cycle 6\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         156);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0xfU == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid))))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3U] = 0x10U;
        if (VL_UNLIKELY((((((vlSelfRef.fifo_controller_tb__DOT__fifo_out
                             [0U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                             [0U]) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                       [1U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                       [1U])) || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                                                  [2U] 
                                                  != 
                                                  vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                                                  [2U])) 
                          || (vlSelfRef.fifo_controller_tb__DOT__fifo_out
                              [3U] != vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref
                              [3U]))))) {
            VL_WRITEF_NX("Data mismatch ERROR at cycle 7\n",0);
            __Vtemp_13 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref);
            __Vtemp_14 = VL_TO_STRING(vlSelfRef.fifo_controller_tb__DOT__fifo_out);
            VL_WRITEF_NX("Expected = %@ , Got = %@\n",0,
                         -1,&(__Vtemp_13),-1,&(__Vtemp_14));
        }
    } else {
        VL_WRITEF_NX("Valid signal mismatch ERROR at cycle 7\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x11170ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         166);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__feed_done = 1U;
    VL_FINISH_MT("tb/fifo_controller_tb.sv", 170, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vfifo_controller_tb___024root___eval_initial__TOP__Vtiming__1(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/fifo_controller_tb.sv", 
                                             81);
        vlSelfRef.fifo_controller_tb__DOT__clk = (1U 
                                                  & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__clk)));
    }
}

void Vfifo_controller_tb___024root___act_sequent__TOP__0(Vfifo_controller_tb___024root* vlSelf);

void Vfifo_controller_tb___024root___eval_act(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_act\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vfifo_controller_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*1:0*/, 512> Vfifo_controller_tb__ConstPool__TABLE_h35f553dd_0;

VL_INLINE_OPT void Vfifo_controller_tb___024root___act_sequent__TOP__0(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___act_sequent__TOP__0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*8:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr) 
                       << 7U) | ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty) 
                                 << 6U)) | (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty) 
                                             << 5U) 
                                            | ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty) 
                                               << 4U))) 
                    | (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty) 
                        << 3U) | (((IData)(vlSelfRef.fifo_controller_tb__DOT__feed_done) 
                                   << 2U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state 
        = Vfifo_controller_tb__ConstPool__TABLE_h35f553dd_0
        [__Vtableidx1];
}

void Vfifo_controller_tb___024root___nba_sequent__TOP__0(Vfifo_controller_tb___024root* vlSelf);

void Vfifo_controller_tb___024root___eval_nba(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_nba\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vfifo_controller_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vfifo_controller_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vfifo_controller_tb___024root___nba_sequent__TOP__0(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___nba_sequent__TOP__0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count = 0;
    IData/*31:0*/ __VdlyVal__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    // Body
    __VdlySet__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0 = 0U;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr;
    if ((1U & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__rst_n)))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
    }
    if (vlSelfRef.fifo_controller_tb__DOT__rst_n) {
        if (vlSelfRef.fifo_controller_tb__DOT__buf_inst__DOT__wen) {
            __VdlyVal__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__buf_din;
            __VdlyDim0__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__buf_inst__DOT__w_addr;
            __VdlySet__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0 = 1U;
        }
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                     & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full__BRA__0__KET__))) 
                                    << 1U)) | (1U & 
                                               ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                                & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                         & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full__BRA__0__KET__))) 
                                        << 1U)) | (1U 
                                                   & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                                      & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                    & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__full)) 
                                       << 1U))) | (1U 
                                                   & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                                       >> 1U) 
                                                      & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                        & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__full)) 
                                           << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                           >> 1U) & 
                                          (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                     >> 1U) & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__full)) 
                                               << 1U))) 
                             | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                       >> 2U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                         >> 1U) & (
                                                   (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__full)) 
                                                   << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                           >> 2U) & 
                                          (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == (((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                        >> 3U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__full)))) 
                              << 1U) | (IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                                 >> 3U) 
                                                & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count))
                      : ((1U == (((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                            >> 3U) 
                                           & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__full)))) 
                                  << 1U) | (IData)(
                                                   (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                                     >> 3U) 
                                                    & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count))));
        if (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
             & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                [0U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
              >> 1U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                [1U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
              >> 2U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                [2U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
              >> 3U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                [3U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail))));
        }
        if (((((1U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)) 
               | (2U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) 
              | (3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) 
             & (IData)(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out))) {
            __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr 
                = (1U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr)));
        }
        if (vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr)));
        }
        if ((((1U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)) 
              | (2U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) 
             | (3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg 
                = (0x3ffU & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg)));
        }
        if (((2U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)) 
             | (3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr 
                = (7U & ((4U >= (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr))
                          ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr))
                          : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr)));
        }
        if ((1U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr)));
        }
        if (vlSelfRef.fifo_controller_tb__DOT__buf_req) {
            vlSelfRef.fifo_controller_tb__DOT__buf_out 
                = vlSelfRef.fifo_controller_tb__DOT__buf_inst__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__buf_addr];
            vlSelfRef.fifo_controller_tb__DOT__buf_valid_out = 1U;
        }
        if ((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                   & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                    >> 1U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                    >> 2U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head))));
        }
        if ((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                      >> 3U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head))));
        }
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state 
            = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state;
    } else {
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr = 0U;
        vlSelfRef.fifo_controller_tb__DOT__buf_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__buf_valid_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state = 0U;
    }
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr;
    if (__VdlySet__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__buf_inst__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__buf_inst__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k = 1U;
    while ((vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k 
            <= (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig 
            = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
               | (0xfU & ((IData)(1U) << (3U & (- vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k)))));
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k 
            = ((IData)(1U) + vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k);
    }
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid = 0U;
    vlSelfRef.fifo_controller_tb__DOT__buf_req = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state) 
                  >> 1U)))) {
        if ((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i = 2U;
        }
    }
    vlSelfRef.fifo_controller_tb__DOT__fifo_out[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out[3U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__buf_addr = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[3U] = 0U;
    if ((2U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
        if ((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid = 0xfU;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__k = 2U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk7__DOT__i = 4U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_out[0U] 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout
                [0U];
            vlSelfRef.fifo_controller_tb__DOT__fifo_out[1U] 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout
                [1U];
            vlSelfRef.fifo_controller_tb__DOT__fifo_out[2U] 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout
                [2U];
            vlSelfRef.fifo_controller_tb__DOT__fifo_out[3U] 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout
                [3U];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren 
                = (((8U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                           << 3U)) | (4U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                                            << 1U))) 
                   | ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                             >> 1U)) | (1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                                              >> 3U))));
            if (vlSelfRef.fifo_controller_tb__DOT__buf_valid_out) {
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.fifo_controller_tb__DOT__buf_out);
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.fifo_controller_tb__DOT__buf_out 
                       >> 0x10U);
            }
        } else if (vlSelfRef.fifo_controller_tb__DOT__buf_valid_out) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen 
                = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                   | (0xfU & ((IData)(1U) << (3U & 
                                              VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen 
                = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                   | (0xfU & ((IData)(1U) << (3U & 
                                              ((IData)(1U) 
                                               + VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                = (0xffffU & vlSelfRef.fifo_controller_tb__DOT__buf_out);
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                = (vlSelfRef.fifo_controller_tb__DOT__buf_out 
                   >> 0x10U);
        }
        vlSelfRef.fifo_controller_tb__DOT__buf_req = 1U;
        if ((1U & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i = 2U;
        }
        vlSelfRef.fifo_controller_tb__DOT__buf_addr 
            = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg;
    } else if ((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
        vlSelfRef.fifo_controller_tb__DOT__buf_req = 1U;
        vlSelfRef.fifo_controller_tb__DOT__buf_addr 
            = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg;
        if (vlSelfRef.fifo_controller_tb__DOT__buf_valid_out) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen 
                = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                   | (0xfU & ((IData)(1U) << (3U & 
                                              VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen 
                = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                   | (0xfU & ((IData)(1U) << (3U & 
                                              ((IData)(1U) 
                                               + VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                = (0xffffU & vlSelfRef.fifo_controller_tb__DOT__buf_out);
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                = (vlSelfRef.fifo_controller_tb__DOT__buf_out 
                   >> 0x10U);
        }
    }
}

void Vfifo_controller_tb___024root___timing_resume(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___timing_resume\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vfifo_controller_tb___024root___eval_triggers__act(Vfifo_controller_tb___024root* vlSelf);

bool Vfifo_controller_tb___024root___eval_phase__act(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_phase__act\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vfifo_controller_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vfifo_controller_tb___024root___timing_resume(vlSelf);
        Vfifo_controller_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vfifo_controller_tb___024root___eval_phase__nba(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_phase__nba\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vfifo_controller_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfifo_controller_tb___024root___dump_triggers__nba(Vfifo_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vfifo_controller_tb___024root___dump_triggers__act(Vfifo_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vfifo_controller_tb___024root___eval(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vfifo_controller_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/fifo_controller_tb.sv", 10, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vfifo_controller_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/fifo_controller_tb.sv", 10, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vfifo_controller_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vfifo_controller_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vfifo_controller_tb___024root___eval_debug_assertions(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_debug_assertions\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
