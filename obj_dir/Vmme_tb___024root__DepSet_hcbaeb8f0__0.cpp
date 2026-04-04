// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmme_tb.h for the primary calling header

#include "Vmme_tb__pch.h"
#include "Vmme_tb___024root.h"

VL_ATTR_COLD void Vmme_tb___024root___eval_initial__TOP(Vmme_tb___024root* vlSelf);
VlCoroutine Vmme_tb___024root___eval_initial__TOP__Vtiming__0(Vmme_tb___024root* vlSelf);
VlCoroutine Vmme_tb___024root___eval_initial__TOP__Vtiming__1(Vmme_tb___024root* vlSelf);

void Vmme_tb___024root___eval_initial(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_initial\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmme_tb___024root___eval_initial__TOP(vlSelf);
    Vmme_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vmme_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vmme_tb___024root___eval_initial__TOP__Vtiming__0(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mme_tb__DOT__rst_n = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/mme_tb.sv", 
                                         145);
    vlSelfRef.mme_tb__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x7a120ULL, 
                                         nullptr, "tb/mme_tb.sv", 
                                         150);
    co_await vlSelfRef.__VtrigSched_h13cc04ab__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge mme_tb.clk)", 
                                                         "tb/mme_tb.sv", 
                                                         151);
    vlSelfRef.mme_tb__DOT__feed_done = 1U;
    vlSelfRef.mme_tb__DOT__flush_acc = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x9c40ULL, 
                                         nullptr, "tb/mme_tb.sv", 
                                         154);
    VL_FINISH_MT("tb/mme_tb.sv", 155, "");
}

VL_INLINE_OPT VlCoroutine Vmme_tb___024root___eval_initial__TOP__Vtiming__1(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/mme_tb.sv", 
                                             141);
        vlSelfRef.mme_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.mme_tb__DOT__clk)));
    }
}

void Vmme_tb___024root___act_comb__TOP__0(Vmme_tb___024root* vlSelf);

void Vmme_tb___024root___eval_act(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_act\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vmme_tb___024root___act_comb__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*1:0*/, 32> Vmme_tb__ConstPool__TABLE_h12822af7_0;

VL_INLINE_OPT void Vmme_tb___024root___act_comb__TOP__0(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___act_comb__TOP__0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSelfRef.mme_tb__DOT__feed_done) 
                     << 4U) | (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__inter_ctr) 
                                << 2U) | (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__next_state 
        = Vmme_tb__ConstPool__TABLE_h12822af7_0[__Vtableidx1];
}

void Vmme_tb___024root___nba_sequent__TOP__0(Vmme_tb___024root* vlSelf);

void Vmme_tb___024root___eval_nba(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_nba\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vmme_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vmme_tb___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vmme_tb___024root___nba_sequent__TOP__0(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___nba_sequent__TOP__0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = 0;
    CData/*2:0*/ __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = 0;
    IData/*31:0*/ __VdlyVal__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0 = 0;
    IData/*31:0*/ __VdlyVal__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0 = 0;
    SData/*15:0*/ __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1 = 0;
    IData/*31:0*/ __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v0;
    __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v0 = 0;
    CData/*3:0*/ __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v0;
    __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v0;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v0 = 0;
    IData/*31:0*/ __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v1;
    __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v1 = 0;
    CData/*3:0*/ __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v1;
    __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v1 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v1;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v1 = 0;
    IData/*31:0*/ __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v2;
    __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v2 = 0;
    CData/*3:0*/ __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v2;
    __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v2 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v2;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v2 = 0;
    IData/*31:0*/ __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v3;
    __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v3 = 0;
    CData/*3:0*/ __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v3;
    __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v3;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v4;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v4 = 0;
    // Body
    __VdlySet__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0 = 0U;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1 = 0U;
    __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v0 = 0U;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v1 = 0U;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v2 = 0U;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v3 = 0U;
    __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v4 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)))) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__i = 0x10U;
    }
    if (vlSelfRef.mme_tb__DOT__rst_n) {
        if (vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__wen) {
            __VdlyVal__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__din;
            __VdlyDim0__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__w_addr;
            __VdlySet__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0 = 1U;
        }
        if (vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__wen) {
            __VdlyVal__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__din;
            __VdlyDim0__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__w_addr;
            __VdlySet__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0 = 1U;
        }
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                     & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__))) 
                                    << 1U)) | (1U & 
                                               ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                         & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__))) 
                                        << 1U)) | (1U 
                                                   & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                      & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__))))))
                          ? ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))));
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                    & ((~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full)) 
                                       << 1U))) | (1U 
                                                   & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                       >> 1U) 
                                                      & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                        & ((~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full)) 
                                           << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                           >> 1U) & 
                                          (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count))));
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                     >> 1U) & ((~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full)) 
                                               << 1U))) 
                             | (1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                       >> 2U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                         >> 1U) & (
                                                   (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full)) 
                                                   << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                           >> 2U) & 
                                          (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count))));
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == (((IData)((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                        >> 3U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full)))) 
                              << 1U) | (IData)((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                 >> 3U) 
                                                & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count))
                      : ((1U == (((IData)((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                            >> 3U) 
                                           & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full)))) 
                                  << 1U) | (IData)(
                                                   (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                     >> 3U) 
                                                    & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count))));
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                     & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__))) 
                                    << 1U)) | (1U & 
                                               ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                         & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__))) 
                                        << 1U)) | (1U 
                                                   & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                      & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__))))))
                          ? ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))));
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count 
            = (7U & ((2U == ((2U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                    & ((~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full)) 
                                       << 1U))) | (1U 
                                                   & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                       >> 1U) 
                                                      & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count))
                      : ((1U == ((2U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                        & ((~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full)) 
                                           << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                           >> 1U) & 
                                          (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty))))))
                          ? ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count))));
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                     >> 1U) & ((~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full)) 
                                               << 1U))) 
                             | (1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                       >> 2U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                         >> 1U) & (
                                                   (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full)) 
                                                   << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                           >> 2U) & 
                                          (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty))))))
                          ? ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count))));
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count 
            = (7U & ((2U == (((IData)((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                        >> 3U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full)))) 
                              << 1U) | (IData)((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                 >> 3U) 
                                                & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count))
                      : ((1U == (((IData)((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                            >> 3U) 
                                           & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full)))) 
                                  << 1U) | (IData)(
                                                   (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                     >> 3U) 
                                                    & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty))))))
                          ? ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count))));
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
             & (4U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                [0U];
            __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
              >> 1U) & (4U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                [1U];
            __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
              >> 2U) & (4U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                [2U];
            __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
              >> 3U) & (4U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                [3U];
            __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail))));
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
             & (4U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count)))) {
            __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                [0U];
            __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail;
            __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
              >> 1U) & (4U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count)))) {
            __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                [1U];
            __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail;
            __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
              >> 2U) & (4U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count)))) {
            __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                [2U];
            __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail;
            __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
              >> 3U) & (4U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count)))) {
            __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                [3U];
            __VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail;
            __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail))));
        }
        if (((((1U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state)) 
               | (2U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state))) 
              & (IData)(vlSelfRef.mme_tb__DOT__ibuf_a_rvalid)) 
             & (IData)(vlSelfRef.mme_tb__DOT__ibuf_b_rvalid))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr 
                = (1U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr)));
        }
        if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__col_ctr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__col_ctr)));
        }
        if (((1U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state)) 
             | (2U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state)))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_a 
                = (0x3ffU & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_a)));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_b 
                = (0x3ffU & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_b)));
        }
        if ((2U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr 
                = (7U & ((4U >= (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr))
                          ? ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr))
                          : (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr)));
        }
        if ((1U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__inter_ctr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__inter_ctr)));
        }
        if (vlSelfRef.mme_tb__DOT__valid1) {
            __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__outputbus1;
            __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v0 
                = vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row1;
            __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v0 = 1U;
            vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row1 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row1)));
        }
        if (vlSelfRef.mme_tb__DOT__valid2) {
            __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v1 
                = vlSelfRef.mme_tb__DOT__outputbus2;
            __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v1 
                = (0xfU & ((IData)(4U) + (IData)(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row2)));
            __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v1 = 1U;
            vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row2 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row2)));
        }
        if (vlSelfRef.mme_tb__DOT__valid3) {
            __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v2 
                = vlSelfRef.mme_tb__DOT__outputbus3;
            __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v2 
                = (0xfU & ((IData)(8U) + (IData)(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row3)));
            __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v2 = 1U;
            vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row3 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row3)));
        }
        if (vlSelfRef.mme_tb__DOT__valid4) {
            __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v3 
                = vlSelfRef.mme_tb__DOT__outputbus4;
            __VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v3 
                = (0xfU & ((IData)(0xcU) + (IData)(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row4)));
            __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v3 = 1U;
            vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row4 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row4)));
        }
        if (vlSelfRef.mme_tb__DOT__ibuf_a_ren) {
            vlSelfRef.mme_tb__DOT__ibuf_a_din = vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__mem
                [vlSelfRef.mme_tb__DOT__ibuf_a_raddr];
            vlSelfRef.mme_tb__DOT__ibuf_a_rvalid = 1U;
        }
        if (vlSelfRef.mme_tb__DOT__ibuf_b_ren) {
            vlSelfRef.mme_tb__DOT__ibuf_b_din = vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__mem
                [vlSelfRef.mme_tb__DOT__ibuf_b_raddr];
            vlSelfRef.mme_tb__DOT__ibuf_b_rvalid = 1U;
        }
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b;
        if ((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                   & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__))))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                    >> 1U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                    >> 2U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head))));
        }
        if ((IData)((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                      >> 3U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head))));
        }
        if ((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                   & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__))))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem
                [vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head];
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                    >> 1U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty))))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem
                [vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head];
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                    >> 2U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty))))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem
                [vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head];
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head))));
        }
        if ((IData)((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                      >> 3U) & (~ (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty))))) {
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out 
                = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem
                [vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head];
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head))));
        }
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__next_state;
        vlSelfRef.mme_tb__DOT__valid1 = 0U;
        if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
            [0U][0U]) {
            vlSelfRef.mme_tb__DOT__valid1 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus1 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [0U][0U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [0U][1U]) {
            vlSelfRef.mme_tb__DOT__valid1 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus1 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [0U][1U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [0U][2U]) {
            vlSelfRef.mme_tb__DOT__valid1 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus1 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [0U][2U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [0U][3U]) {
            vlSelfRef.mme_tb__DOT__valid1 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus1 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [0U][3U];
        }
        vlSelfRef.mme_tb__DOT__valid2 = 0U;
        if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
            [1U][0U]) {
            vlSelfRef.mme_tb__DOT__valid2 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus2 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [1U][0U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [1U][1U]) {
            vlSelfRef.mme_tb__DOT__valid2 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus2 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [1U][1U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [1U][2U]) {
            vlSelfRef.mme_tb__DOT__valid2 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus2 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [1U][2U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [1U][3U]) {
            vlSelfRef.mme_tb__DOT__valid2 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus2 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [1U][3U];
        }
        vlSelfRef.mme_tb__DOT__valid3 = 0U;
        if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
            [2U][0U]) {
            vlSelfRef.mme_tb__DOT__valid3 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus3 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [2U][0U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [2U][1U]) {
            vlSelfRef.mme_tb__DOT__valid3 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus3 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [2U][1U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [2U][2U]) {
            vlSelfRef.mme_tb__DOT__valid3 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus3 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [2U][2U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [2U][3U]) {
            vlSelfRef.mme_tb__DOT__valid3 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus3 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [2U][3U];
        }
        vlSelfRef.mme_tb__DOT__valid4 = 0U;
        if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
            [3U][0U]) {
            vlSelfRef.mme_tb__DOT__valid4 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus4 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [3U][0U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [3U][1U]) {
            vlSelfRef.mme_tb__DOT__valid4 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus4 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [3U][1U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [3U][2U]) {
            vlSelfRef.mme_tb__DOT__valid4 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus4 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [3U][2U];
        } else if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                   [3U][3U]) {
            vlSelfRef.mme_tb__DOT__valid4 = 1U;
            vlSelfRef.mme_tb__DOT__outputbus4 = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                [3U][3U];
        }
    } else {
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail = 0U;
        __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1 = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail = 0U;
        __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1 = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail = 0U;
        __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1 = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail = 0U;
        __VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1 = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_a = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_b = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__inter_ctr = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__col_ctr = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row1 = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row2 = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row3 = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row4 = 0U;
        __VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v4 = 1U;
        vlSelfRef.mme_tb__DOT__ibuf_a_din = 0U;
        vlSelfRef.mme_tb__DOT__ibuf_b_din = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out = 0U;
        vlSelfRef.mme_tb__DOT__ibuf_a_rvalid = 0U;
        vlSelfRef.mme_tb__DOT__ibuf_b_rvalid = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state = 0U;
        vlSelfRef.mme_tb__DOT__valid1 = 0U;
        vlSelfRef.mme_tb__DOT__valid2 = 0U;
        vlSelfRef.mme_tb__DOT__valid3 = 0U;
        vlSelfRef.mme_tb__DOT__valid4 = 0U;
        vlSelfRef.mme_tb__DOT__outputbus1 = 0U;
        vlSelfRef.mme_tb__DOT__outputbus2 = 0U;
        vlSelfRef.mme_tb__DOT__outputbus3 = 0U;
        vlSelfRef.mme_tb__DOT__outputbus4 = 0U;
    }
    if ((1U & ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
               | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) {
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = 0U;
        __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc = 0ULL;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg = 0U;
    } else {
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next);
        }
        if (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
             & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b))) {
            __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
                = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter))));
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac)
                    ? 0ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next);
        }
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
            = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg)), 
                          VL_EXTENDS_II(32,16, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg)));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [0U][0U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [0U][0U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [0U][1U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [0U][1U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [0U][2U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [0U][2U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [0U][3U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [0U][3U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [1U][0U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [1U][0U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [1U][1U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [1U][1U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [1U][2U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [1U][2U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [1U][3U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [1U][3U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [2U][0U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [2U][0U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [2U][1U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [2U][1U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [2U][2U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [2U][2U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [2U][3U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [2U][3U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [3U][0U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [3U][0U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [3U][1U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [3U][1U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [3U][2U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [3U][2U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
            [3U][3U];
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
            [3U][3U];
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [0U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [0U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [0U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [0U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [0U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [0U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [0U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [0U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [1U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [1U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [1U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [1U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [1U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [1U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [1U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [1U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [2U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [2U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [2U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [2U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [2U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [2U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [2U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [2U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [3U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [3U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [3U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [3U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [3U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [3U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [3U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [3U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter 
        = __Vdly__mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter;
    if (__VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[__VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[__VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v1] 
            = __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v1;
    }
    if (__VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v2) {
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[__VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v2] 
            = __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v2;
    }
    if (__VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v3) {
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[__VdlyDim0__mme_tb__DOT__obuf_inst__DOT__mem__v3] 
            = __VdlyVal__mme_tb__DOT__obuf_inst__DOT__mem__v3;
    }
    if (__VdlySet__mme_tb__DOT__obuf_inst__DOT__mem__v4) {
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[3U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[4U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[5U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[6U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[7U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[8U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[9U] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0xaU] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0xbU] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0xcU] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0xdU] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0xeU] = 0U;
        vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0xfU] = 0U;
    }
    if (__VdlySet__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__mem[__VdlyDim0__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__ibuf_a_inst__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__mem[__VdlyDim0__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__ibuf_b_inst__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[__VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[__VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[__VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[__VdlyDim0__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0] 
            = __VdlyVal__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0;
    }
    if (__VdlySet__mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[0U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[1U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[2U] = 0U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[3U] = 0U;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k = 1U;
    while ((vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k 
            <= (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr))) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig 
            = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
               | (0xfU & ((IData)(1U) << (3U & (- vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k)))));
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k 
            = ((IData)(1U) + vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k);
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__ 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__ 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
    vlSelfRef.mme_tb__DOT__ibuf_a_ren = 0U;
    vlSelfRef.mme_tb__DOT__ibuf_b_ren = 0U;
    vlSelfRef.mme_tb__DOT__ibuf_b_raddr = 0U;
    vlSelfRef.mme_tb__DOT__ibuf_a_raddr = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[0U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[1U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[2U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[3U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[0U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[1U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[2U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[3U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[0U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[1U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[2U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[3U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[0U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[1U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[2U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[3U] = 0U;
    if ((0U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state))) {
        if ((1U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.mme_tb__DOT__ibuf_a_ren = 1U;
            vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i = 2U;
            vlSelfRef.mme_tb__DOT__ibuf_b_ren = 1U;
            vlSelfRef.mme_tb__DOT__ibuf_b_raddr = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_b;
            vlSelfRef.mme_tb__DOT__ibuf_a_raddr = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_a;
            if (vlSelfRef.mme_tb__DOT__ibuf_b_rvalid) {
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b 
                    = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b 
                    = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.mme_tb__DOT__ibuf_b_din);
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.mme_tb__DOT__ibuf_b_din 
                       >> 0x10U);
            }
            if (vlSelfRef.mme_tb__DOT__ibuf_a_rvalid) {
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a 
                    = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a 
                    = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.mme_tb__DOT__ibuf_a_din);
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.mme_tb__DOT__ibuf_a_din 
                       >> 0x10U);
            }
        } else if ((2U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.mme_tb__DOT__ibuf_a_ren = 1U;
            vlSelfRef.mme_tb__DOT__ibuf_b_ren = 1U;
            vlSelfRef.mme_tb__DOT__ibuf_b_raddr = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_b;
            vlSelfRef.mme_tb__DOT__ibuf_a_raddr = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_a;
            if (vlSelfRef.mme_tb__DOT__ibuf_b_rvalid) {
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b 
                    = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b 
                    = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.mme_tb__DOT__ibuf_b_din);
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.mme_tb__DOT__ibuf_b_din 
                       >> 0x10U);
            }
            if (vlSelfRef.mme_tb__DOT__ibuf_a_rvalid) {
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a 
                    = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a 
                    = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.mme_tb__DOT__ibuf_a_din);
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.mme_tb__DOT__ibuf_a_din 
                       >> 0x10U);
            }
        }
        if ((1U != (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state))) {
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__i = 4U;
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i = 2U;
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b 
                    = (((8U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
                               << 3U)) | (4U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
                                                << 1U))) 
                       | ((2U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
                                 >> 1U)) | (1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
                                                  >> 3U))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a 
                    = (((8U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
                               << 3U)) | (4U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
                                                << 1U))) 
                       | ((2U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
                                 >> 1U)) | (1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig) 
                                                  >> 3U))));
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[0U] 
                    = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b
                    [0U];
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[1U] 
                    = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b
                    [1U];
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[2U] 
                    = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b
                    [2U];
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[3U] 
                    = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b
                    [3U];
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[0U] 
                    = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a
                    [0U];
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[1U] 
                    = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a
                    [1U];
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[2U] 
                    = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a
                    [2U];
                vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[3U] 
                    = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a
                    [3U];
            }
        }
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[1U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[1U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[1U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[1U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[2U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[2U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[2U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[2U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[3U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[3U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[3U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[3U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[4U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[4U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[4U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[4U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [0U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [0U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [0U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [0U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [0U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [0U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [0U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [0U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [1U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [1U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [1U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [1U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [1U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [1U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [1U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [1U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [2U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [2U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [2U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [2U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [2U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [2U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [2U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [2U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [3U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [3U][0U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [3U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [3U][1U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [3U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [3U][2U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
           [3U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b 
        = ((1U & (~ ((~ (IData)(vlSelfRef.mme_tb__DOT__rst_n)) 
                     | (IData)(vlSelfRef.mme_tb__DOT__flush_acc)))) 
           && vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
           [3U][3U]);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[0U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
        [0U];
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[0U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
        [1U];
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[0U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
        [2U];
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[0U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
        [3U];
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
        [0U];
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
        [1U];
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
        [2U];
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
        [3U];
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[0U][0U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[0U][0U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[0U][1U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[0U][1U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[0U][2U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[0U][2U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[0U][3U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[0U][3U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[1U][0U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[1U][0U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[1U][1U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[1U][1U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[1U][2U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[1U][2U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[1U][3U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[1U][3U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[2U][0U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[2U][0U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[2U][1U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[2U][1U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[2U][2U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[2U][2U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[2U][3U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[2U][3U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[3U][0U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[3U][0U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[3U][1U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[3U][1U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i);
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[3U][2U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[3U][2U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][0U] 
        = (1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][0U] 
        = (1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a) 
                 >> 1U));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][0U] 
        = (1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a) 
                 >> 2U));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][0U] 
        = (1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a) 
                 >> 3U));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a;
    if (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[3U][3U] = 1U;
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next 
            = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i;
    } else {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[3U][3U] = 0U;
    }
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)) {
        vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next = 0x7fffffffULL;
    }
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next 
        = (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)
            ? 0xff80000000ULL : vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[0U][0U] 
        = (1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[0U][1U] 
        = (1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b) 
                 >> 1U));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[0U][2U] 
        = (1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b) 
                 >> 2U));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[0U][3U] 
        = (1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b) 
                 >> 3U));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[1U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[1U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[1U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[1U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[2U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[2U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[2U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[2U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[3U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[3U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[3U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[3U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[4U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[4U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[4U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[4U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[0U][0U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[0U][1U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[0U][2U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[0U][3U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[1U][0U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[1U][1U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[1U][2U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[1U][3U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[2U][0U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[2U][1U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[2U][2U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[2U][3U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[3U][0U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[3U][1U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[3U][2U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next);
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[3U][3U] 
        = (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next);
}

void Vmme_tb___024root___timing_resume(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___timing_resume\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h13cc04ab__0.resume(
                                                   "@(posedge mme_tb.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vmme_tb___024root___timing_commit(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___timing_commit\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h13cc04ab__0.commit(
                                                   "@(posedge mme_tb.clk)");
    }
}

void Vmme_tb___024root___eval_triggers__act(Vmme_tb___024root* vlSelf);

bool Vmme_tb___024root___eval_phase__act(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_phase__act\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vmme_tb___024root___eval_triggers__act(vlSelf);
    Vmme_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vmme_tb___024root___timing_resume(vlSelf);
        Vmme_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vmme_tb___024root___eval_phase__nba(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_phase__nba\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vmme_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmme_tb___024root___dump_triggers__nba(Vmme_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vmme_tb___024root___dump_triggers__act(Vmme_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vmme_tb___024root___eval(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vmme_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/mme_tb.sv", 10, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vmme_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/mme_tb.sv", 10, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vmme_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vmme_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vmme_tb___024root___eval_debug_assertions(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_debug_assertions\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
