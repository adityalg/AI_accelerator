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
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__0__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__0__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__0__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__1__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__1__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__1__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__2__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__2__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__2__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__3__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__3__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__3__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__4__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__4__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__4__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__5__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__5__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__5__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__6__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__6__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__6__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__7__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__7__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__7__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__8__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__8__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__8__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__9__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__9__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__9__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__10__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__10__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__10__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__11__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__11__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__11__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__12__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__12__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__12__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__cycle = 0;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__13__name;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr[__Vi0] = 0;
    }
    CData/*3:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__13__valid;
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__valid = 0;
    VlUnpacked<SData/*15:0*/, 4> __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr[__Vi0] = 0;
    }
    IData/*31:0*/ __Vtask_fifo_controller_tb__DOT__check_fifo__13__cycle;
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__cycle = 0;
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
    std::string __Vtemp_15;
    std::string __Vtemp_16;
    std::string __Vtemp_17;
    std::string __Vtemp_18;
    std::string __Vtemp_19;
    std::string __Vtemp_20;
    std::string __Vtemp_21;
    std::string __Vtemp_22;
    std::string __Vtemp_23;
    std::string __Vtemp_24;
    std::string __Vtemp_25;
    std::string __Vtemp_26;
    std::string __Vtemp_27;
    std::string __Vtemp_28;
    // Body
    vlSelfRef.fifo_controller_tb__DOT__clk = 0U;
    vlSelfRef.fifo_controller_tb__DOT__rst_n = 0U;
    vlSelfRef.fifo_controller_tb__DOT__feed_done = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         357);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         360);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[0U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[3U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[3U] = 0U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__cycle = 1U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a;
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__0__name = 
        std::string{"A"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__0__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__0__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__0__cycle);
            __Vtemp_1 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__0__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_1));
            __Vtemp_2 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__0__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_2));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__0__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__0__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__0__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__0__cycle);
    }
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__cycle = 1U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b;
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__1__name = 
        std::string{"B"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__1__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__1__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__1__cycle);
            __Vtemp_3 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__1__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_3));
            __Vtemp_4 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__1__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_4));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__1__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__1__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__1__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__1__cycle);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         367);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[0U] = 5U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[1U] = 2U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[3U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[3U] = 0U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__cycle = 2U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a;
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__2__name = 
        std::string{"A"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__2__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__2__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__2__cycle);
            __Vtemp_5 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__2__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_5));
            __Vtemp_6 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__2__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_6));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__2__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__2__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__2__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__2__cycle);
    }
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__cycle = 2U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b;
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__3__name = 
        std::string{"B"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__3__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__3__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__3__cycle);
            __Vtemp_7 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__3__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_7));
            __Vtemp_8 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__3__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_8));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__3__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__3__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__3__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__3__cycle);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         374);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[0U] = 9U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[1U] = 6U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[2U] = 3U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[3U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[3U] = 0U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__cycle = 3U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a;
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__4__name = 
        std::string{"A"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__4__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__4__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__4__cycle);
            __Vtemp_9 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__4__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_9));
            __Vtemp_10 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__4__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_10));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__4__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__4__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__4__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__4__cycle);
    }
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__cycle = 3U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b;
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__5__name = 
        std::string{"B"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__5__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__5__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__5__cycle);
            __Vtemp_11 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__5__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_11));
            __Vtemp_12 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__5__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_12));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__5__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__5__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__5__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__5__cycle);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         381);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[0U] = 0xdU;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[1U] = 0xaU;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[2U] = 7U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[3U] = 4U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[3U] = 0U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__cycle = 4U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a;
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__6__name = 
        std::string{"A"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__6__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__6__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__6__cycle);
            __Vtemp_13 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__6__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_13));
            __Vtemp_14 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__6__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_14));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__6__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__6__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__6__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__6__cycle);
    }
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__cycle = 4U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b;
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__7__name = 
        std::string{"B"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__7__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__7__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__7__cycle);
            __Vtemp_15 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__7__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_15));
            __Vtemp_16 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__7__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_16));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__7__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__7__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__7__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__7__cycle);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         388);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[1U] = 0xeU;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[2U] = 0xbU;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[3U] = 8U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[3U] = 0U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__cycle = 5U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a;
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__8__name = 
        std::string{"A"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__8__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__8__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__8__cycle);
            __Vtemp_17 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__8__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_17));
            __Vtemp_18 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__8__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_18));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__8__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__8__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__8__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__8__cycle);
    }
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__cycle = 5U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b;
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__9__name = 
        std::string{"B"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__9__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__9__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__9__cycle);
            __Vtemp_19 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__9__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_19));
            __Vtemp_20 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__9__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_20));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__9__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__9__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__9__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__9__cycle);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         395);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[2U] = 0xfU;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[3U] = 0xcU;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[3U] = 0U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__cycle = 6U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a;
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__10__name = 
        std::string{"A"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__10__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__10__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__10__cycle);
            __Vtemp_21 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__10__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_21));
            __Vtemp_22 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__10__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_22));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__10__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__10__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__10__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__10__cycle);
    }
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__cycle = 6U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b;
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__11__name = 
        std::string{"B"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__11__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__11__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__11__cycle);
            __Vtemp_23 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__11__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_23));
            __Vtemp_24 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__11__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_24));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__11__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__11__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__11__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__11__cycle);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         402);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_a[3U] = 0x10U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__ref_b[3U] = 0U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__cycle = 7U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_a[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a;
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_a
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__12__name = 
        std::string{"A"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__12__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__12__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__12__cycle);
            __Vtemp_25 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__12__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_25));
            __Vtemp_26 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__12__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_26));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__12__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__12__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__12__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__12__cycle);
    }
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__cycle = 7U;
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__ref_b[3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__valid 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b;
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [0U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [1U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [2U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_out_b
        [3U];
    __Vtask_fifo_controller_tb__DOT__check_fifo__13__name = 
        std::string{"B"};
    if (VL_LIKELY(((0xfU == (IData)(__Vtask_fifo_controller_tb__DOT__check_fifo__13__valid))))) {
        if (VL_UNLIKELY((((((__Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr
                             [0U] != __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr
                             [0U]) || (__Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr
                                       [1U] != __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr
                                       [1U])) || (__Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr
                                                  [2U] 
                                                  != 
                                                  __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr
                                                  [2U])) 
                          || (__Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr
                              [3U] != __Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr
                              [3U]))))) {
            VL_WRITEF_NX("ERROR %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__13__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__13__cycle);
            __Vtemp_27 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__13__ref_arr);
            VL_WRITEF_NX("Expected = %@\n",0,-1,&(__Vtemp_27));
            __Vtemp_28 = VL_TO_STRING(__Vtask_fifo_controller_tb__DOT__check_fifo__13__out_arr);
            VL_WRITEF_NX("Got      = %@\n",0,-1,&(__Vtemp_28));
        } else {
            VL_WRITEF_NX("PASS %@ @ cycle %0d\n",0,
                         -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__13__name),
                         32,__Vtask_fifo_controller_tb__DOT__check_fifo__13__cycle);
        }
    } else {
        VL_WRITEF_NX("VALID ERROR %@ @ cycle %0d\n",0,
                     -1,&(__Vtask_fifo_controller_tb__DOT__check_fifo__13__name),
                     32,__Vtask_fifo_controller_tb__DOT__check_fifo__13__cycle);
    }
    co_await vlSelfRef.__VdlySched.delay(0xc350ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         410);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_controller_tb__DOT__feed_done = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "tb/fifo_controller_tb.sv", 
                                         413);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("tb/fifo_controller_tb.sv", 414, "");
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
                                             326);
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

extern const VlUnpacked<CData/*1:0*/, 32> Vfifo_controller_tb__ConstPool__TABLE_h12822af7_0;

VL_INLINE_OPT void Vfifo_controller_tb___024root___act_sequent__TOP__0(Vfifo_controller_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root___act_sequent__TOP__0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSelfRef.fifo_controller_tb__DOT__feed_done) 
                     << 4U) | (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr) 
                                << 2U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state 
        = Vfifo_controller_tb__ConstPool__TABLE_h12822af7_0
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
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count = 0;
    CData/*2:0*/ __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count = 0;
    IData/*31:0*/ __VdlyVal__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0 = 0;
    IData/*31:0*/ __VdlyVal__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1 = 0;
    SData/*15:0*/ __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1 = 0;
    // Body
    __VdlySet__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0 = 0U;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 0U;
    __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1 = 0U;
    __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr;
    if ((1U & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__rst_n)))) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i = 4U;
    }
    if (vlSelfRef.fifo_controller_tb__DOT__rst_n) {
        if (vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__wen) {
            __VdlyVal__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__din;
            __VdlyDim0__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__w_addr;
            __VdlySet__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0 = 1U;
        }
        if (vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__wen) {
            __VdlyVal__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__din;
            __VdlyDim0__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__w_addr;
            __VdlySet__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0 = 1U;
        }
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                     & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__))) 
                                    << 1U)) | (1U & 
                                               ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                         & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__))) 
                                        << 1U)) | (1U 
                                                   & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                      & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                    & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full)) 
                                       << 1U))) | (1U 
                                                   & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                       >> 1U) 
                                                      & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                        & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full)) 
                                           << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                           >> 1U) & 
                                          (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                     >> 1U) & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full)) 
                                               << 1U))) 
                             | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                       >> 2U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                         >> 1U) & (
                                                   (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full)) 
                                                   << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                           >> 2U) & 
                                          (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count 
            = (7U & ((2U == (((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                        >> 3U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full)))) 
                              << 1U) | (IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                 >> 3U) 
                                                & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count))
                      : ((1U == (((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                            >> 3U) 
                                           & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full)))) 
                                  << 1U) | (IData)(
                                                   (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                                     >> 3U) 
                                                    & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                     & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__))) 
                                    << 1U)) | (1U & 
                                               ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                         & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__))) 
                                        << 1U)) | (1U 
                                                   & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                      & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count 
            = (7U & ((2U == ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                    & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full)) 
                                       << 1U))) | (1U 
                                                   & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                       >> 1U) 
                                                      & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count))
                      : ((1U == ((2U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                        & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full)) 
                                           << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                           >> 1U) & 
                                          (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count 
            = (7U & ((2U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                     >> 1U) & ((~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full)) 
                                               << 1U))) 
                             | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                       >> 2U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count))
                      : ((1U == ((2U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                         >> 1U) & (
                                                   (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full)) 
                                                   << 1U))) 
                                 | (1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                           >> 2U) & 
                                          (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count))));
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count 
            = (7U & ((2U == (((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                        >> 3U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full)))) 
                              << 1U) | (IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                 >> 3U) 
                                                & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty))))))
                      ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count))
                      : ((1U == (((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                            >> 3U) 
                                           & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full)))) 
                                  << 1U) | (IData)(
                                                   (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                                     >> 3U) 
                                                    & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty))))))
                          ? ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count) 
                             - (IData)(1U)) : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count))));
        if (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
             & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                [0U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
              >> 1U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                [1U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
              >> 2U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                [2U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
              >> 3U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                [3U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail))));
        }
        if (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
             & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                [0U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
              >> 1U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                [1U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
              >> 2U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                [2U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail))));
        }
        if ((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
              >> 3U) & (4U != (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count)))) {
            __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                [3U];
            __VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail;
            __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail))));
        }
        if (((((1U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)) 
               | (2U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) 
              & (IData)(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_a)) 
             & (IData)(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_b))) {
            __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr 
                = (1U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr)));
        }
        if (vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr)));
        }
        if (((1U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)) 
             | (2U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state)))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a 
                = (0x3ffU & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a)));
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b 
                = (0x3ffU & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b)));
        }
        if ((2U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr 
                = (7U & ((4U >= (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr))
                          ? ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr))
                          : (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr)));
        }
        if ((1U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr)));
        }
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a 
            = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b 
            = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b;
        if (vlSelfRef.fifo_controller_tb__DOT__buf_req_a) {
            vlSelfRef.fifo_controller_tb__DOT__buf_out_a 
                = vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__buf_addr_a];
            vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_a = 1U;
        }
        if (vlSelfRef.fifo_controller_tb__DOT__buf_req_b) {
            vlSelfRef.fifo_controller_tb__DOT__buf_out_b 
                = vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__buf_addr_b];
            vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_b = 1U;
        }
        if ((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                   & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                    >> 1U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                    >> 2U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head))));
        }
        if ((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                      >> 3U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head))));
        }
        if ((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                   & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                    >> 1U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head))));
        }
        if ((1U & (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                    >> 2U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head))));
        }
        if ((IData)((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                      >> 3U) & (~ (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty))))) {
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out 
                = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem
                [vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head];
            vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head 
                = ((3U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head))));
        }
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state 
            = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state;
    } else {
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail = 0U;
        __VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr = 0U;
        __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b = 0U;
        vlSelfRef.fifo_controller_tb__DOT__buf_out_a = 0U;
        vlSelfRef.fifo_controller_tb__DOT__buf_out_b = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out = 0U;
        vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_a = 0U;
        vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_b = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state = 0U;
    }
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr 
        = __Vdly__fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr;
    if (__VdlySet__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__buf_inst_a__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__buf_inst_b__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[3U] = 0U;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[__VdlyDim0__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0] 
            = __VdlyVal__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v0;
    }
    if (__VdlySet__fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem__v1) {
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[3U] = 0U;
    }
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__ 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__full 
        = (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count));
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
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__ 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__ 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[0U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[1U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[2U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty 
        = ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head) 
           == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail));
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[3U] 
        = vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out;
    vlSelfRef.fifo_controller_tb__DOT__buf_req_a = 0U;
    vlSelfRef.fifo_controller_tb__DOT__buf_req_b = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[3U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__buf_addr_b = 0U;
    vlSelfRef.fifo_controller_tb__DOT__buf_addr_a = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[0U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[1U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[2U] = 0U;
    vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[3U] = 0U;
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
            }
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
            VL_FATAL_MT("tb/fifo_controller_tb.sv", 230, "", "NBA region did not converge.");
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
                VL_FATAL_MT("tb/fifo_controller_tb.sv", 230, "", "Active region did not converge.");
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
