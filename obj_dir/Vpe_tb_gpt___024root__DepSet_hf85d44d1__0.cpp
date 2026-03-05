// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpe_tb_gpt.h for the primary calling header

#include "Vpe_tb_gpt__pch.h"
#include "Vpe_tb_gpt___024root.h"

VL_ATTR_COLD void Vpe_tb_gpt___024root___eval_initial__TOP(Vpe_tb_gpt___024root* vlSelf);
VlCoroutine Vpe_tb_gpt___024root___eval_initial__TOP__Vtiming__0(Vpe_tb_gpt___024root* vlSelf);
VlCoroutine Vpe_tb_gpt___024root___eval_initial__TOP__Vtiming__1(Vpe_tb_gpt___024root* vlSelf);

void Vpe_tb_gpt___024root___eval_initial(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_initial\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpe_tb_gpt___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vpe_tb_gpt___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vpe_tb_gpt___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vpe_tb_gpt___024root___eval_initial__TOP__Vtiming__0(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__0__A;
    __Vtask_pe_tb_gpt__DOT__apply__0__A = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__0__B;
    __Vtask_pe_tb_gpt__DOT__apply__0__B = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__1__A;
    __Vtask_pe_tb_gpt__DOT__apply__1__A = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__1__B;
    __Vtask_pe_tb_gpt__DOT__apply__1__B = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__2__A;
    __Vtask_pe_tb_gpt__DOT__apply__2__A = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__2__B;
    __Vtask_pe_tb_gpt__DOT__apply__2__B = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__3__A;
    __Vtask_pe_tb_gpt__DOT__apply__3__A = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__3__B;
    __Vtask_pe_tb_gpt__DOT__apply__3__B = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__4__A;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__4__B;
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__5__A;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__5__B;
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__6__A;
    __Vtask_pe_tb_gpt__DOT__apply__6__A = 0;
    SData/*15:0*/ __Vtask_pe_tb_gpt__DOT__apply__6__B;
    __Vtask_pe_tb_gpt__DOT__apply__6__B = 0;
    // Body
    vlSelfRef.pe_tb_gpt__DOT__rst_n = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    vlSelfRef.pe_tb_gpt__DOT__flush_acc = 0U;
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0ULL;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         115);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         115);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         115);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__rst_n = 1U;
    __Vtask_pe_tb_gpt__DOT__apply__0__B = 0x240U;
    __Vtask_pe_tb_gpt__DOT__apply__0__A = 0x380U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__0__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__0__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__0__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__0__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__1__B = 0xfe80U;
    __Vtask_pe_tb_gpt__DOT__apply__1__A = 0x400U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__1__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__1__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__1__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__1__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__2__B = 0xfd00U;
    __Vtask_pe_tb_gpt__DOT__apply__2__A = 0xfd80U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__2__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__2__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__2__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__2__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__3__B = 0x20U;
    __Vtask_pe_tb_gpt__DOT__apply__3__A = 0x20U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__3__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__3__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__3__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__3__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__4__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__4__A = 0x7f00U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__4__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__4__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__4__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    __Vtask_pe_tb_gpt__DOT__apply__5__B = 0x200U;
    __Vtask_pe_tb_gpt__DOT__apply__5__A = 0x8000U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__5__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__5__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__5__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         141);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__flush_acc = 1U;
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0ULL;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         144);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__flush_acc = 0U;
    __Vtask_pe_tb_gpt__DOT__apply__6__B = 0x100U;
    __Vtask_pe_tb_gpt__DOT__apply__6__A = 0x100U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = __Vtask_pe_tb_gpt__DOT__apply__6__A;
    vlSelfRef.pe_tb_gpt__DOT__inB = __Vtask_pe_tb_gpt__DOT__apply__6__B;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_gpt__DOT__product_tmp = VL_MULS_III(32, 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__6__A)), 
                                                        VL_EXTENDS_II(32,16, (IData)(__Vtask_pe_tb_gpt__DOT__apply__6__B)));
    vlSelfRef.pe_tb_gpt__DOT__product_ext = (((QData)((IData)(
                                                              (0xffU 
                                                               & (- (IData)(
                                                                            (vlSelfRef.pe_tb_gpt__DOT__product_tmp 
                                                                             >> 0x1fU)))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__product_tmp)));
    vlSelfRef.pe_tb_gpt__DOT__acc_ref = (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__acc_ref 
                                            + vlSelfRef.pe_tb_gpt__DOT__product_ext));
    if (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0x7fffffffULL;
    } else if (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__acc_ref)) {
        vlSelfRef.pe_tb_gpt__DOT__acc_ref = 0xff80000000ULL;
    }
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_gpt__DOT__inA = 0U;
    vlSelfRef.pe_tb_gpt__DOT__inB = 0U;
    vlSelfRef.pe_tb_gpt__DOT__in_valid = 0U;
    co_await vlSelfRef.__VtrigSched_h9bffe6e3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h9bffe7a2__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge pe_tb_gpt.clk)", 
                                                         "tb/pe_tb_gpt.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.pe_tb_gpt__DOT__out_valid) {
        if ((vlSelfRef.pe_tb_gpt__DOT__outS != (IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref))) {
            VL_WRITEF_NX("ERROR: Expected %x Got %x\n",0,
                         32,(IData)(vlSelfRef.pe_tb_gpt__DOT__acc_ref),
                         32,vlSelfRef.pe_tb_gpt__DOT__outS);
        } else {
            VL_WRITEF_NX("PASS: outS=%x outA=%x outB=%x\n",0,
                         32,vlSelfRef.pe_tb_gpt__DOT__outS,
                         16,(IData)(vlSelfRef.pe_tb_gpt__DOT__outA),
                         16,vlSelfRef.pe_tb_gpt__DOT__outB);
        }
    }
    VL_WRITEF_NX("All tests completed.\n",0);
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "tb/pe_tb_gpt.sv", 
                                         150);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("tb/pe_tb_gpt.sv", 150, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vpe_tb_gpt___024root___eval_initial__TOP__Vtiming__1(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/pe_tb_gpt.sv", 
                                             41);
        vlSelfRef.pe_tb_gpt__DOT__clk = (1U & (~ (IData)(vlSelfRef.pe_tb_gpt__DOT__clk)));
    }
}

void Vpe_tb_gpt___024root___act_comb__TOP__0(Vpe_tb_gpt___024root* vlSelf);

void Vpe_tb_gpt___024root___eval_act(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_act\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((7ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vpe_tb_gpt___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vpe_tb_gpt___024root___act_comb__TOP__0(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___act_comb__TOP__0\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.pe_tb_gpt__DOT__out_valid = (1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                                 & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i)));
    if (vlSelfRef.pe_tb_gpt__DOT__flush_acc) {
        vlSelfRef.pe_tb_gpt__DOT__outS = 0U;
        vlSelfRef.pe_tb_gpt__DOT__outA = 0U;
        vlSelfRef.pe_tb_gpt__DOT__outB = 0U;
    } else {
        vlSelfRef.pe_tb_gpt__DOT__outS = (IData)((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i 
                                                  >> 1U));
        vlSelfRef.pe_tb_gpt__DOT__outA = (0xffffU & 
                                          ((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                            << 0xfU) 
                                           | (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                              >> 0x11U)));
        vlSelfRef.pe_tb_gpt__DOT__outB = (0xffffU & 
                                          (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                           >> 1U));
    }
    vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i 
        = (0xffffffffffULL & (((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                ? 0ULL : (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i 
                                          >> 1U)) + 
                              (((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (1U 
                                                               & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                                                  & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U]))))))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                              ? 0U
                                                              : 
                                                             ((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                               << 0x1fU) 
                                                              | (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                                                                 >> 1U))))))));
}

void Vpe_tb_gpt___024root___nba_sequent__TOP__0(Vpe_tb_gpt___024root* vlSelf);

void Vpe_tb_gpt___024root___eval_nba(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_nba\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vpe_tb_gpt___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vpe_tb_gpt___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
}

VL_INLINE_OPT void Vpe_tb_gpt___024root___nba_sequent__TOP__0(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___nba_sequent__TOP__0\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_2;
    // Body
    __Vtemp_2[1U] = (((IData)((((QData)((IData)(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                  ? 0U
                                                  : (IData)(
                                                            (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                             >> 1U))))) 
                                << 0x20U) | (QData)((IData)(
                                                            VL_MULS_III(32, 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                      >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                              ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                ? 0U
                                                                : (IData)(
                                                                          (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                           >> 1U))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               VL_MULS_III(32, 
                                                                           VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                           VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                                            >> 0x20U)) 
                                   << 1U));
    if (vlSelfRef.pe_tb_gpt__DOT__rst_n) {
        if (vlSelfRef.pe_tb_gpt__DOT__flush_acc) {
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i = 0ULL;
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U] = 0U;
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] = 0U;
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[2U] = 0U;
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i = 0ULL;
        } else {
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i 
                = (((0xfffffffeULL & ((- (QData)((IData)(
                                                         VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                      << 1U)) | ((0x1ff00000000ULL 
                                                  & ((- (QData)((IData)(
                                                                        VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                                     << 1U)) 
                                                 | (((- (QData)((IData)(
                                                                        (VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                                         & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                                     & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                    << 1U))) 
                   | (QData)((IData)((1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                            & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U])))));
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                = (((IData)((((QData)((IData)(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                ? 0U
                                                : (IData)(
                                                          (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                           >> 1U))))) 
                              << 0x20U) | (QData)((IData)(
                                                          VL_MULS_III(32, 
                                                                      VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                      VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                    << 1U) | (1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                    & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i))));
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                = __Vtemp_2[1U];
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                = ((IData)(((((QData)((IData)(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                ? 0U
                                                : (IData)(
                                                          (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                           >> 1U))))) 
                              << 0x20U) | (QData)((IData)(
                                                          VL_MULS_III(32, 
                                                                      VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                      VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                            >> 0x20U)) >> 0x1fU);
            vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                = (((QData)((IData)((((IData)(vlSelfRef.pe_tb_gpt__DOT__inA) 
                                      << 0x10U) | (IData)(vlSelfRef.pe_tb_gpt__DOT__inB)))) 
                    << 1U) | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__in_valid)));
        }
    } else {
        vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i = 0ULL;
        vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U] = 0U;
        vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] = 0U;
        vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[2U] = 0U;
        vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i = 0ULL;
    }
}

void Vpe_tb_gpt___024root___timing_resume(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___timing_resume\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h9bffe6e3__0.resume(
                                                   "@(posedge pe_tb_gpt.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h9bffe7a2__0.resume(
                                                   "@(negedge pe_tb_gpt.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vpe_tb_gpt___024root___timing_commit(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___timing_commit\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h9bffe6e3__0.commit(
                                                   "@(posedge pe_tb_gpt.clk)");
    }
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h9bffe7a2__0.commit(
                                                   "@(negedge pe_tb_gpt.clk)");
    }
}

void Vpe_tb_gpt___024root___eval_triggers__act(Vpe_tb_gpt___024root* vlSelf);

bool Vpe_tb_gpt___024root___eval_phase__act(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_phase__act\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vpe_tb_gpt___024root___eval_triggers__act(vlSelf);
    Vpe_tb_gpt___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vpe_tb_gpt___024root___timing_resume(vlSelf);
        Vpe_tb_gpt___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vpe_tb_gpt___024root___eval_phase__nba(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_phase__nba\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vpe_tb_gpt___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_gpt___024root___dump_triggers__nba(Vpe_tb_gpt___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_gpt___024root___dump_triggers__act(Vpe_tb_gpt___024root* vlSelf);
#endif  // VL_DEBUG

void Vpe_tb_gpt___024root___eval(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vpe_tb_gpt___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/pe_tb_gpt.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vpe_tb_gpt___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/pe_tb_gpt.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vpe_tb_gpt___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vpe_tb_gpt___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vpe_tb_gpt___024root___eval_debug_assertions(Vpe_tb_gpt___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root___eval_debug_assertions\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
