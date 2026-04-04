// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfifo_controller_tb.h for the primary calling header

#include "Vfifo_controller_tb__pch.h"
#include "Vfifo_controller_tb___024root.h"

VL_ATTR_COLD void Vfifo_controller_tb___024root___eval_static(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_static\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__fifo_controller_tb__DOT__clk__0 
        = vlSelfRef.fifo_controller_tb__DOT__clk;
}

VL_ATTR_COLD void Vfifo_controller_tb___024root___eval_initial__TOP(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_initial__TOP\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_READMEM_N(true, 32, 1024, 0, std::string{"extra/buffer_a.hex"}
                 ,  &(vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__mem)
                 , 0, ~0ULL);
    VL_READMEM_N(true, 32, 1024, 0, std::string{"extra/buffer_b.hex"}
                 ,  &(vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__mem)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vfifo_controller_tb___024root___eval_final(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_final\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfifo_controller_tb___024root___dump_triggers__stl(Vfifo_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vfifo_controller_tb___024root___eval_phase__stl(Vfifo_controller_tb___024root* vlSelf);

VL_ATTR_COLD void Vfifo_controller_tb___024root___eval_settle(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_settle\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vfifo_controller_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/fifo_controller_tb.sv", 230, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vfifo_controller_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfifo_controller_tb___024root___dump_triggers__stl(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___dump_triggers__stl\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

VL_ATTR_COLD void Vfifo_controller_tb___024root___stl_sequent__TOP__0(Vfifo_controller_tb___024root* vlSelf);
VL_ATTR_COLD void Vfifo_controller_tb___024root____Vm_traceActivitySetAll(Vfifo_controller_tb___024root* vlSelf);

VL_ATTR_COLD void Vfifo_controller_tb___024root___eval_stl(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_stl\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vfifo_controller_tb___024root___stl_sequent__TOP__0(vlSelf);
        Vfifo_controller_tb___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

extern const VlUnpacked<CData/*1:0*/, 32> Vfifo_controller_tb__ConstPool__TABLE_h12822af7_0;

VL_ATTR_COLD void Vfifo_controller_tb___024root___stl_sequent__TOP__0(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___stl_sequent__TOP__0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.fifo_controller_tb__DOT__buf_req_a = 0U;
    vlSelfRef.fifo_controller_tb__DOT__buf_req_b = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__buf_addr_b = 0U;
    vlSelfRef.fifo_controller_tb__DOT__buf_addr_a = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__ 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__ 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[3U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[3U] = 0U;
    __Vtableidx1 = (((IData)(vlSelfRef.fifo_controller_tb__DOT__feed_done) 
                     << 4U) | (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr) 
                                << 2U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state 
        = Vfifo_controller_tb__ConstPool__TABLE_h12822af7_0
        [__Vtableidx1];
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out;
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
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[3U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[3U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a = 0U;
    if ((0U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
        if ((1U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.fifo_controller_tb__DOT__buf_req_a = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i = 2U;
            vlSelfRef.fifo_controller_tb__DOT__buf_req_b = 1U;
            vlSelfRef.fifo_controller_tb__DOT__buf_addr_b 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b;
            vlSelfRef.fifo_controller_tb__DOT__buf_addr_a 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a;
            if (vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_b) {
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.fifo_controller_tb__DOT__buf_out_b);
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.fifo_controller_tb__DOT__buf_out_b 
                       >> 0x10U);
            }
            if (vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_a) {
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.fifo_controller_tb__DOT__buf_out_a);
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.fifo_controller_tb__DOT__buf_out_a 
                       >> 0x10U);
            }
        } else if ((2U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.fifo_controller_tb__DOT__buf_req_a = 1U;
            vlSelfRef.fifo_controller_tb__DOT__buf_req_b = 1U;
            vlSelfRef.fifo_controller_tb__DOT__buf_addr_b 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b;
            vlSelfRef.fifo_controller_tb__DOT__buf_addr_a 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a;
            if (vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_b) {
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.fifo_controller_tb__DOT__buf_out_b);
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.fifo_controller_tb__DOT__buf_out_b 
                       >> 0x10U);
            }
            if (vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_a) {
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a 
                    = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                       | (0xfU & ((IData)(1U) << (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[(3U 
                                                                                & VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U))] 
                    = (0xffffU & vlSelfRef.fifo_controller_tb__DOT__buf_out_a);
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[(3U 
                                                                                & ((IData)(1U) 
                                                                                + 
                                                                                VL_SHIFTL_III(2,32,32, (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr), 1U)))] 
                    = (vlSelfRef.fifo_controller_tb__DOT__buf_out_a 
                       >> 0x10U);
            }
        }
        if ((1U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__i = 4U;
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i = 2U;
                vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[0U] 
                    = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a
                    [0U];
                vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[1U] 
                    = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a
                    [1U];
                vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[2U] 
                    = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a
                    [2U];
                vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[3U] 
                    = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a
                    [3U];
                vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[0U] 
                    = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b
                    [0U];
                vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[1U] 
                    = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b
                    [1U];
                vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[2U] 
                    = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b
                    [2U];
                vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[3U] 
                    = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b
                    [3U];
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b 
                    = (((8U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                               << 3U)) | (4U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                                                << 1U))) 
                       | ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                                 >> 1U)) | (1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                                                  >> 3U))));
                vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a 
                    = (((8U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                               << 3U)) | (4U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                                                << 1U))) 
                       | ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                                 >> 1U)) | (1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig) 
                                                  >> 3U))));
            }
        }
    }
}

VL_ATTR_COLD void Vfifo_controller_tb___024root___eval_triggers__stl(Vfifo_controller_tb___024root* vlSelf);

VL_ATTR_COLD bool Vfifo_controller_tb___024root___eval_phase__stl(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___eval_phase__stl\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vfifo_controller_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vfifo_controller_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfifo_controller_tb___024root___dump_triggers__act(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___dump_triggers__act\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge fifo_controller_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfifo_controller_tb___024root___dump_triggers__nba(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___dump_triggers__nba\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge fifo_controller_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vfifo_controller_tb___024root____Vm_traceActivitySetAll(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root____Vm_traceActivitySetAll\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
}

VL_ATTR_COLD void Vfifo_controller_tb___024root___ctor_var_reset(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___ctor_var_reset\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->fifo_controller_tb__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__buf_addr_a = VL_RAND_RESET_I(10);
    vlSelf->fifo_controller_tb__DOT__buf_req_a = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__buf_out_a = VL_RAND_RESET_I(32);
    vlSelf->fifo_controller_tb__DOT__buf_valid_out_a = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_out_a[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_out_valid_a = VL_RAND_RESET_I(4);
    vlSelf->fifo_controller_tb__DOT__buf_addr_b = VL_RAND_RESET_I(10);
    vlSelf->fifo_controller_tb__DOT__buf_req_b = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__buf_out_b = VL_RAND_RESET_I(32);
    vlSelf->fifo_controller_tb__DOT__buf_valid_out_b = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_out_b[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_out_valid_b = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__ref_a[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__ref_b[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__feed_done = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__buf_inst_a__DOT__w_addr = VL_RAND_RESET_I(10);
    vlSelf->fifo_controller_tb__DOT__buf_inst_a__DOT__din = VL_RAND_RESET_I(32);
    vlSelf->fifo_controller_tb__DOT__buf_inst_a__DOT__wen = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__buf_inst_a__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->fifo_controller_tb__DOT__buf_inst_b__DOT__w_addr = VL_RAND_RESET_I(10);
    vlSelf->fifo_controller_tb__DOT__buf_inst_b__DOT__din = VL_RAND_RESET_I(32);
    vlSelf->fifo_controller_tb__DOT__buf_inst_b__DOT__wen = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__buf_inst_b__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a = VL_RAND_RESET_I(4);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a = VL_RAND_RESET_I(4);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__ = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__ = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b = VL_RAND_RESET_I(4);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b = VL_RAND_RESET_I(4);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__ = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__ = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a = VL_RAND_RESET_I(10);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b = VL_RAND_RESET_I(10);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig = VL_RAND_RESET_I(4);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig_comb = VL_RAND_RESET_I(4);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out = VL_RAND_RESET_I(16);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out = VL_RAND_RESET_I(16);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out = VL_RAND_RESET_I(16);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out = VL_RAND_RESET_I(16);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out = VL_RAND_RESET_I(16);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out = VL_RAND_RESET_I(16);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out = VL_RAND_RESET_I(16);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full = VL_RAND_RESET_I(1);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out = VL_RAND_RESET_I(16);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k = 0;
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail = VL_RAND_RESET_I(2);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->__Vtrigprevexpr___TOP__fifo_controller_tb__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
