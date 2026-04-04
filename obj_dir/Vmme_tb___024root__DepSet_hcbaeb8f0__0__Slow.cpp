// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmme_tb.h for the primary calling header

#include "Vmme_tb__pch.h"
#include "Vmme_tb___024root.h"

VL_ATTR_COLD void Vmme_tb___024root___eval_static__TOP(Vmme_tb___024root* vlSelf);

VL_ATTR_COLD void Vmme_tb___024root___eval_static(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_static\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmme_tb___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__mme_tb__DOT__clk__0 = 0U;
}

VL_ATTR_COLD void Vmme_tb___024root___eval_static__TOP(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_static__TOP\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mme_tb__DOT__clk = 0U;
}

VL_ATTR_COLD void Vmme_tb___024root___eval_initial__TOP(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_initial__TOP\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_READMEM_N(true, 32, 1024, 0, std::string{"extra/buffer_a.hex"}
                 ,  &(vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__mem)
                 , 0, ~0ULL);
    VL_READMEM_N(true, 32, 1024, 0, std::string{"extra/buffer_b.hex"}
                 ,  &(vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__mem)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vmme_tb___024root___eval_final(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_final\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmme_tb___024root___dump_triggers__stl(Vmme_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmme_tb___024root___eval_phase__stl(Vmme_tb___024root* vlSelf);

VL_ATTR_COLD void Vmme_tb___024root___eval_settle(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_settle\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vmme_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/mme_tb.sv", 10, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vmme_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmme_tb___024root___dump_triggers__stl(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___dump_triggers__stl\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

VL_ATTR_COLD void Vmme_tb___024root___stl_sequent__TOP__0(Vmme_tb___024root* vlSelf);
VL_ATTR_COLD void Vmme_tb___024root____Vm_traceActivitySetAll(Vmme_tb___024root* vlSelf);

VL_ATTR_COLD void Vmme_tb___024root___eval_stl(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_stl\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vmme_tb___024root___stl_sequent__TOP__0(vlSelf);
        Vmme_tb___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

extern const VlUnpacked<CData/*1:0*/, 32> Vmme_tb__ConstPool__TABLE_h12822af7_0;

VL_ATTR_COLD void Vmme_tb___024root___stl_sequent__TOP__0(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___stl_sequent__TOP__0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.mme_tb__DOT__ibuf_a_ren = 0U;
    vlSelfRef.mme_tb__DOT__ibuf_b_ren = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.mme_tb__DOT__ibuf_b_raddr = 0U;
    vlSelfRef.mme_tb__DOT__ibuf_a_raddr = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__ 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__ 
        = ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail));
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
    __Vtableidx1 = (((IData)(vlSelfRef.mme_tb__DOT__feed_done) 
                     << 4U) | (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__inter_ctr) 
                                << 2U) | (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__next_state 
        = Vmme_tb__ConstPool__TABLE_h12822af7_0[__Vtableidx1];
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
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[1U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[1U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[1U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[1U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[1U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[1U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[0U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[1U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[0U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[2U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[2U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[2U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[2U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[2U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[2U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[2U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[1U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[2U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[1U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[3U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[3U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[3U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[3U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[3U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[3U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[3U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[2U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[3U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[2U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[4U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[4U][0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[4U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[4U][1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[4U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[4U][2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[4U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[3U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[4U][3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[3U][4U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i 
        = (0xffffffffffULL & (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc 
                              + (((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                 >> 0x1fU)))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac 
        = ((3U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter)) 
           & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a) 
              & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b)));
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[0U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[1U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[2U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[3U] 
        = vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a = 0U;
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
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[0U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[1U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[2U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[3U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[0U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[1U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[2U] = 0U;
    vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[3U] = 0U;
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
            }
        }
    }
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
}

VL_ATTR_COLD void Vmme_tb___024root___eval_triggers__stl(Vmme_tb___024root* vlSelf);

VL_ATTR_COLD bool Vmme_tb___024root___eval_phase__stl(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___eval_phase__stl\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vmme_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vmme_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmme_tb___024root___dump_triggers__act(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___dump_triggers__act\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge mme_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmme_tb___024root___dump_triggers__nba(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___dump_triggers__nba\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge mme_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmme_tb___024root____Vm_traceActivitySetAll(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root____Vm_traceActivitySetAll\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
}

VL_ATTR_COLD void Vmme_tb___024root___ctor_var_reset(Vmme_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root___ctor_var_reset\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->mme_tb__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__ibuf_a_raddr = VL_RAND_RESET_I(10);
    vlSelf->mme_tb__DOT__ibuf_a_ren = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__ibuf_a_din = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__ibuf_a_rvalid = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__fifo_out_a[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__fifo_out_valid_a = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__ibuf_b_raddr = VL_RAND_RESET_I(10);
    vlSelf->mme_tb__DOT__ibuf_b_ren = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__ibuf_b_din = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__ibuf_b_rvalid = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__fifo_out_b[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__fifo_out_valid_b = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__outputbus1 = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__outputbus2 = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__outputbus3 = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__outputbus4 = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__valid1 = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__valid2 = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__valid3 = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__valid4 = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__flush_acc = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__feed_done = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__ibuf_a_inst__DOT__w_addr = VL_RAND_RESET_I(10);
    vlSelf->mme_tb__DOT__ibuf_a_inst__DOT__din = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__ibuf_a_inst__DOT__wen = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->mme_tb__DOT__ibuf_a_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->mme_tb__DOT__ibuf_b_inst__DOT__w_addr = VL_RAND_RESET_I(10);
    vlSelf->mme_tb__DOT__ibuf_b_inst__DOT__din = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__ibuf_b_inst__DOT__wen = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->mme_tb__DOT__ibuf_b_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_out_a[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_out_b[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__ = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__ = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__ = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__ = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_a = VL_RAND_RESET_I(10);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_b = VL_RAND_RESET_I(10);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__col_ctr = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig_comb = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__inter_ctr = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__next_state = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k = 0;
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 5; ++__Vi1) {
            vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A[__Vi0][__Vi1] = VL_RAND_RESET_I(16);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat[__Vi0][__Vi1] = VL_RAND_RESET_I(16);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S[__Vi0][__Vi1] = VL_RAND_RESET_I(32);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 5; ++__Vi1) {
            vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg = VL_RAND_RESET_I(32);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r = VL_RAND_RESET_I(16);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter = VL_RAND_RESET_I(3);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac = VL_RAND_RESET_I(1);
    vlSelf->mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next = VL_RAND_RESET_Q(40);
    vlSelf->mme_tb__DOT__obuf_inst__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->mme_tb__DOT__obuf_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->mme_tb__DOT__obuf_inst__DOT__counter_row1 = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__obuf_inst__DOT__counter_row2 = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__obuf_inst__DOT__counter_row3 = VL_RAND_RESET_I(4);
    vlSelf->mme_tb__DOT__obuf_inst__DOT__counter_row4 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__mme_tb__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
