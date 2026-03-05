// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpe_tb_simple.h for the primary calling header

#include "Vpe_tb_simple__pch.h"
#include "Vpe_tb_simple___024root.h"

VL_ATTR_COLD void Vpe_tb_simple___024root___eval_initial__TOP(Vpe_tb_simple___024root* vlSelf);
VlCoroutine Vpe_tb_simple___024root___eval_initial__TOP__Vtiming__0(Vpe_tb_simple___024root* vlSelf);
VlCoroutine Vpe_tb_simple___024root___eval_initial__TOP__Vtiming__1(Vpe_tb_simple___024root* vlSelf);

void Vpe_tb_simple___024root___eval_initial(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_initial\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpe_tb_simple___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vpe_tb_simple___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vpe_tb_simple___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vpe_tb_simple___024root___eval_initial__TOP__Vtiming__0(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.pe_tb_simple__DOT__rst_n = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "tb/pe_tb_simple.sv", 
                                         44);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_simple__DOT__rst_n = 1U;
    vlSelfRef.pe_tb_simple__DOT__flush_acc = 0U;
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         48);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_simple__DOT__inA = 0x380U;
    vlSelfRef.pe_tb_simple__DOT__inB = 0x240U;
    vlSelfRef.pe_tb_simple__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_simple__DOT__acc_r = (0xffffffffffULL 
                                          & (0x7e0ULL 
                                             + vlSelfRef.pe_tb_simple__DOT__acc_r));
    VL_WRITEF_NX("A = 0x%x, B = 0x%x, in = 1\n",0,16,
                 vlSelfRef.pe_tb_simple__DOT__inA,16,
                 (IData)(vlSelfRef.pe_tb_simple__DOT__inB));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         56);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         59);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\nOperation 1 done\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         64);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_simple__DOT__inA = 0x400U;
    vlSelfRef.pe_tb_simple__DOT__inB = 0xfe80U;
    vlSelfRef.pe_tb_simple__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_simple__DOT__acc_r = (0xffffffffffULL 
                                          & (0xfa00ULL 
                                             + vlSelfRef.pe_tb_simple__DOT__acc_r));
    VL_WRITEF_NX("A = 0x%x, B = 0x%x, in = 1\n",0,16,
                 vlSelfRef.pe_tb_simple__DOT__inA,16,
                 (IData)(vlSelfRef.pe_tb_simple__DOT__inB));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         72);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         75);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\nOperation 2 done\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         80);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_simple__DOT__inA = 0xfd80U;
    vlSelfRef.pe_tb_simple__DOT__inB = 0xfd00U;
    vlSelfRef.pe_tb_simple__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_simple__DOT__acc_r = (0xffffffffffULL 
                                          & (0x780ULL 
                                             + vlSelfRef.pe_tb_simple__DOT__acc_r));
    VL_WRITEF_NX("A = 0x%x, B = 0x%x, in = 1\n",0,16,
                 vlSelfRef.pe_tb_simple__DOT__inA,16,
                 (IData)(vlSelfRef.pe_tb_simple__DOT__inB));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\nOperation 3 done\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_simple__DOT__inA = 0x20U;
    vlSelfRef.pe_tb_simple__DOT__inB = 0x20U;
    vlSelfRef.pe_tb_simple__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_simple__DOT__acc_r = (0xffffffffffULL 
                                          & (4ULL + vlSelfRef.pe_tb_simple__DOT__acc_r));
    VL_WRITEF_NX("A = 0x%x, B = 0x%x, in = 1\n",0,16,
                 vlSelfRef.pe_tb_simple__DOT__inA,16,
                 (IData)(vlSelfRef.pe_tb_simple__DOT__inB));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         107);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\nOperation 4 done\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         112);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.pe_tb_simple__DOT__inA = 0x7f00U;
    vlSelfRef.pe_tb_simple__DOT__inB = 0x200U;
    vlSelfRef.pe_tb_simple__DOT__in_valid = 1U;
    vlSelfRef.pe_tb_simple__DOT__acc_r = (0xffffffffffULL 
                                          & (0xfe00ULL 
                                             + vlSelfRef.pe_tb_simple__DOT__acc_r));
    VL_WRITEF_NX("A = 0x%x, B = 0x%x, in = 1\n",0,16,
                 vlSelfRef.pe_tb_simple__DOT__inA,16,
                 (IData)(vlSelfRef.pe_tb_simple__DOT__inB));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         120);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    co_await vlSelfRef.__VtrigSched_hc69109da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge pe_tb_simple.clk)", 
                                                         "tb/pe_tb_simple.sv", 
                                                         123);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("out = 0x%x, acc_r = 0x%x, out_valid = %b, outA = 0x%x, outB = 0x%x\nOperation 5 done\n",0,
                 32,((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                      << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                   >> 1U)),40,vlSelfRef.pe_tb_simple__DOT__acc_r,
                 1,(1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U]),
                 16,(0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                 << 0xfU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                             >> 0x11U))),
                 16,(0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                >> 1U)));
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vpe_tb_simple___024root___eval_initial__TOP__Vtiming__1(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/pe_tb_simple.sv", 
                                             38);
        vlSelfRef.pe_tb_simple__DOT__clk = (1U & (~ (IData)(vlSelfRef.pe_tb_simple__DOT__clk)));
    }
}

void Vpe_tb_simple___024root___act_comb__TOP__0(Vpe_tb_simple___024root* vlSelf);

void Vpe_tb_simple___024root___eval_act(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_act\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vpe_tb_simple___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vpe_tb_simple___024root___act_comb__TOP__0(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___act_comb__TOP__0\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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

void Vpe_tb_simple___024root___nba_sequent__TOP__0(Vpe_tb_simple___024root* vlSelf);

void Vpe_tb_simple___024root___eval_nba(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_nba\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vpe_tb_simple___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vpe_tb_simple___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vpe_tb_simple___024root___nba_sequent__TOP__0(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___nba_sequent__TOP__0\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.pe_tb_simple__DOT__rst_n) {
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[0U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[1U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[2U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc 
            = ((IData)(vlSelfRef.pe_tb_simple__DOT__flush_acc)
                ? 0ULL : (VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc_next)
                           ? 0x7fffffffULL : (VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc_next)
                                               ? 0xff80000000ULL
                                               : vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc_next)));
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[0U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[1U];
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
            = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dff_rst_en_inst__DOT____Vcellinp__dff_rst_inst__din[2U];
    } else {
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] = 0U;
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] = 0U;
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] = 0U;
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc = 0ULL;
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U] = 0U;
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] = 0U;
        vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] = 0U;
    }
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
}

void Vpe_tb_simple___024root___timing_resume(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___timing_resume\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hc69109da__0.resume(
                                                   "@(posedge pe_tb_simple.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vpe_tb_simple___024root___timing_commit(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___timing_commit\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hc69109da__0.commit(
                                                   "@(posedge pe_tb_simple.clk)");
    }
}

void Vpe_tb_simple___024root___eval_triggers__act(Vpe_tb_simple___024root* vlSelf);

bool Vpe_tb_simple___024root___eval_phase__act(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_phase__act\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vpe_tb_simple___024root___eval_triggers__act(vlSelf);
    Vpe_tb_simple___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vpe_tb_simple___024root___timing_resume(vlSelf);
        Vpe_tb_simple___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vpe_tb_simple___024root___eval_phase__nba(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_phase__nba\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vpe_tb_simple___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_simple___024root___dump_triggers__nba(Vpe_tb_simple___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vpe_tb_simple___024root___dump_triggers__act(Vpe_tb_simple___024root* vlSelf);
#endif  // VL_DEBUG

void Vpe_tb_simple___024root___eval(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vpe_tb_simple___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/pe_tb_simple.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vpe_tb_simple___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/pe_tb_simple.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vpe_tb_simple___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vpe_tb_simple___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vpe_tb_simple___024root___eval_debug_assertions(Vpe_tb_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root___eval_debug_assertions\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
