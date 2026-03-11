// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfifo_tb.h for the primary calling header

#include "Vfifo_tb__pch.h"
#include "Vfifo_tb___024root.h"

VlCoroutine Vfifo_tb___024root___eval_initial__TOP__Vtiming__0(Vfifo_tb___024root* vlSelf);
VlCoroutine Vfifo_tb___024root___eval_initial__TOP__Vtiming__1(Vfifo_tb___024root* vlSelf);

void Vfifo_tb___024root___eval_initial(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval_initial\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vfifo_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vfifo_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vfifo_tb___024root___eval_initial__TOP__Vtiming__0(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.fifo_tb__DOT__clk = 0U;
    vlSelfRef.fifo_tb__DOT__rst_n = 0U;
    vlSelfRef.fifo_tb__DOT__data_in = 0U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_tb.sv", 
                                         47);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/fifo_tb.sv", 
                                         48);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Filling fifo...\n",0);
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         53);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 1U;
    vlSelfRef.fifo_tb__DOT__data_in = 0U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         57);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    if (VL_UNLIKELY(((4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: full flag unexpected at i=0 (full=%b)\n",0,
                     1,(4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
    }
    vlSelfRef.fifo_tb__DOT__unnamedblk1__DOT__i = 1U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         53);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 1U;
    vlSelfRef.fifo_tb__DOT__data_in = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         57);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    if (VL_UNLIKELY(((4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: full flag unexpected at i=1 (full=%b)\n",0,
                     1,(4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
    }
    vlSelfRef.fifo_tb__DOT__unnamedblk1__DOT__i = 2U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         53);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 1U;
    vlSelfRef.fifo_tb__DOT__data_in = 2U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         57);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    if (VL_UNLIKELY(((4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: full flag unexpected at i=2 (full=%b)\n",0,
                     1,(4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
    }
    vlSelfRef.fifo_tb__DOT__unnamedblk1__DOT__i = 3U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         53);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 1U;
    vlSelfRef.fifo_tb__DOT__data_in = 3U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         57);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    if (VL_UNLIKELY(((4U != (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: full flag unexpected at i=3 (full=%b)\n",0,
                     1,(4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
    }
    vlSelfRef.fifo_tb__DOT__unnamedblk1__DOT__i = 4U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         65);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 1U;
    vlSelfRef.fifo_tb__DOT__data_in = 0xdeadU;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         68);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    if (VL_UNLIKELY(((4U != (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: fifo should be full, but full==0\n",0);
    }
    VL_WRITEF_NX("Reading fifo...\n",0);
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         75);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         78);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    if (VL_UNLIKELY(((0U != (IData)(vlSelfRef.fifo_tb__DOT__data_out))))) {
        VL_WRITEF_NX("ERROR: expected 0 got %0#\n",0,
                     16,vlSelfRef.fifo_tb__DOT__data_out);
    }
    if (VL_UNLIKELY(((0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: empty flag unexpected at i=0 (empty=%b)\n",0,
                     1,(0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
    }
    vlSelfRef.fifo_tb__DOT__unnamedblk2__DOT__i = 1U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         75);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         78);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    if (VL_UNLIKELY(((1U != (IData)(vlSelfRef.fifo_tb__DOT__data_out))))) {
        VL_WRITEF_NX("ERROR: expected 1 got %0#\n",0,
                     16,vlSelfRef.fifo_tb__DOT__data_out);
    }
    if (VL_UNLIKELY(((0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: empty flag unexpected at i=1 (empty=%b)\n",0,
                     1,(0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
    }
    vlSelfRef.fifo_tb__DOT__unnamedblk2__DOT__i = 2U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         75);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         78);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    if (VL_UNLIKELY(((2U != (IData)(vlSelfRef.fifo_tb__DOT__data_out))))) {
        VL_WRITEF_NX("ERROR: expected 2 got %0#\n",0,
                     16,vlSelfRef.fifo_tb__DOT__data_out);
    }
    if (VL_UNLIKELY(((0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: empty flag unexpected at i=2 (empty=%b)\n",0,
                     1,(0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
    }
    vlSelfRef.fifo_tb__DOT__unnamedblk2__DOT__i = 3U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         75);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 1U;
    vlSelfRef.fifo_tb__DOT__w_en = 0U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         78);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    if (VL_UNLIKELY(((3U != (IData)(vlSelfRef.fifo_tb__DOT__data_out))))) {
        VL_WRITEF_NX("ERROR: expected 3 got %0#\n",0,
                     16,vlSelfRef.fifo_tb__DOT__data_out);
    }
    if (VL_UNLIKELY(((0U != (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: empty flag unexpected at i=3 (empty=%b)\n",0,
                     1,(0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
    }
    vlSelfRef.fifo_tb__DOT__unnamedblk2__DOT__i = 4U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 1U;
    co_await vlSelfRef.__VtrigSched_h80196d61__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge fifo_tb.clk)", 
                                                         "tb/fifo_tb.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.fifo_tb__DOT__r_en = 0U;
    if (VL_UNLIKELY(((0U != (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))))) {
        VL_WRITEF_NX("ERROR: fifo should be empty, but empty==0\n",0);
    }
    VL_WRITEF_NX("FIFO testbench completed.\n",0);
    VL_FINISH_MT("tb/fifo_tb.sv", 96, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vfifo_tb___024root___eval_initial__TOP__Vtiming__1(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/fifo_tb.sv", 
                                             35);
        vlSelfRef.fifo_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.fifo_tb__DOT__clk)));
    }
}

void Vfifo_tb___024root___eval_act(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval_act\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vfifo_tb___024root___nba_sequent__TOP__0(Vfifo_tb___024root* vlSelf);

void Vfifo_tb___024root___eval_nba(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval_nba\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vfifo_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vfifo_tb___024root___nba_sequent__TOP__0(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___nba_sequent__TOP__0\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*2:0*/ __Vdly__fifo_tb__DOT__dut__DOT__count;
    __Vdly__fifo_tb__DOT__dut__DOT__count = 0;
    SData/*15:0*/ __VdlyVal__fifo_tb__DOT__dut__DOT__mem__v0;
    __VdlyVal__fifo_tb__DOT__dut__DOT__mem__v0 = 0;
    CData/*1:0*/ __VdlyDim0__fifo_tb__DOT__dut__DOT__mem__v0;
    __VdlyDim0__fifo_tb__DOT__dut__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_tb__DOT__dut__DOT__mem__v0;
    __VdlySet__fifo_tb__DOT__dut__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__fifo_tb__DOT__dut__DOT__mem__v1;
    __VdlySet__fifo_tb__DOT__dut__DOT__mem__v1 = 0;
    // Body
    __Vdly__fifo_tb__DOT__dut__DOT__count = vlSelfRef.fifo_tb__DOT__dut__DOT__count;
    __VdlySet__fifo_tb__DOT__dut__DOT__mem__v0 = 0U;
    __VdlySet__fifo_tb__DOT__dut__DOT__mem__v1 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.fifo_tb__DOT__rst_n)))) {
        vlSelfRef.fifo_tb__DOT__dut__DOT__unnamedblk1__DOT__i = 4U;
    }
    if (vlSelfRef.fifo_tb__DOT__rst_n) {
        if (((IData)(vlSelfRef.fifo_tb__DOT__w_en) 
             & (~ (IData)(vlSelfRef.fifo_tb__DOT__full)))) {
            __Vdly__fifo_tb__DOT__dut__DOT__count = 
                (7U & ((IData)(1U) + (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)));
        }
        if (((IData)(vlSelfRef.fifo_tb__DOT__r_en) 
             & (~ (IData)(vlSelfRef.fifo_tb__DOT__empty)))) {
            __Vdly__fifo_tb__DOT__dut__DOT__count = 
                (7U & ((IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count) 
                       - (IData)(1U)));
        }
        if (((IData)(vlSelfRef.fifo_tb__DOT__w_en) 
             & (4U != (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)))) {
            __VdlyVal__fifo_tb__DOT__dut__DOT__mem__v0 
                = vlSelfRef.fifo_tb__DOT__data_in;
            __VdlyDim0__fifo_tb__DOT__dut__DOT__mem__v0 
                = (3U & (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__tail));
            __VdlySet__fifo_tb__DOT__dut__DOT__mem__v0 = 1U;
            vlSelfRef.fifo_tb__DOT__dut__DOT__tail 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__tail)));
        }
        if (((IData)(vlSelfRef.fifo_tb__DOT__r_en) 
             & (0U != (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count)))) {
            vlSelfRef.fifo_tb__DOT__data_out = vlSelfRef.fifo_tb__DOT__dut__DOT__mem
                [(3U & (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__head))];
            vlSelfRef.fifo_tb__DOT__dut__DOT__head 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__head)));
        }
    } else {
        vlSelfRef.fifo_tb__DOT__dut__DOT__tail = 0U;
        __VdlySet__fifo_tb__DOT__dut__DOT__mem__v1 = 1U;
        vlSelfRef.fifo_tb__DOT__dut__DOT__head = 0U;
    }
    if (__VdlySet__fifo_tb__DOT__dut__DOT__mem__v0) {
        vlSelfRef.fifo_tb__DOT__dut__DOT__mem[__VdlyDim0__fifo_tb__DOT__dut__DOT__mem__v0] 
            = __VdlyVal__fifo_tb__DOT__dut__DOT__mem__v0;
    }
    if (__VdlySet__fifo_tb__DOT__dut__DOT__mem__v1) {
        vlSelfRef.fifo_tb__DOT__dut__DOT__mem[0U] = 0U;
        vlSelfRef.fifo_tb__DOT__dut__DOT__mem[1U] = 0U;
        vlSelfRef.fifo_tb__DOT__dut__DOT__mem[2U] = 0U;
        vlSelfRef.fifo_tb__DOT__dut__DOT__mem[3U] = 0U;
    }
    vlSelfRef.fifo_tb__DOT__dut__DOT__count = __Vdly__fifo_tb__DOT__dut__DOT__count;
    vlSelfRef.fifo_tb__DOT__full = (4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count));
    vlSelfRef.fifo_tb__DOT__empty = (0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count));
}

void Vfifo_tb___024root___timing_resume(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___timing_resume\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h80196d61__0.resume(
                                                   "@(posedge fifo_tb.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vfifo_tb___024root___timing_commit(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___timing_commit\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h80196d61__0.commit(
                                                   "@(posedge fifo_tb.clk)");
    }
}

void Vfifo_tb___024root___eval_triggers__act(Vfifo_tb___024root* vlSelf);

bool Vfifo_tb___024root___eval_phase__act(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval_phase__act\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vfifo_tb___024root___eval_triggers__act(vlSelf);
    Vfifo_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vfifo_tb___024root___timing_resume(vlSelf);
        Vfifo_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vfifo_tb___024root___eval_phase__nba(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval_phase__nba\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vfifo_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfifo_tb___024root___dump_triggers__nba(Vfifo_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vfifo_tb___024root___dump_triggers__act(Vfifo_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vfifo_tb___024root___eval(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vfifo_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/fifo_tb.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vfifo_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/fifo_tb.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vfifo_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vfifo_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vfifo_tb___024root___eval_debug_assertions(Vfifo_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root___eval_debug_assertions\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
