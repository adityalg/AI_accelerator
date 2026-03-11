// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vbuffer_tb.h for the primary calling header

#include "Vbuffer_tb__pch.h"
#include "Vbuffer_tb___024root.h"

VlCoroutine Vbuffer_tb___024root___eval_initial__TOP__Vtiming__0(Vbuffer_tb___024root* vlSelf);
VlCoroutine Vbuffer_tb___024root___eval_initial__TOP__Vtiming__1(Vbuffer_tb___024root* vlSelf);

void Vbuffer_tb___024root___eval_initial(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval_initial\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vbuffer_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vbuffer_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vbuffer_tb___024root___eval_initial__TOP__Vtiming__0(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.buffer_tb__DOT__clk = 0U;
    vlSelfRef.buffer_tb__DOT__rst_n = 0U;
    vlSelfRef.buffer_tb__DOT__addr = 0U;
    vlSelfRef.buffer_tb__DOT__din = 0U;
    vlSelfRef.buffer_tb__DOT__rw = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         49);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         52);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Testing write operations...\n",0);
    vlSelfRef.buffer_tb__DOT__rw = 0U;
    vlSelfRef.buffer_tb__DOT__addr = 0U;
    vlSelfRef.buffer_tb__DOT__din = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 1U;
    vlSelfRef.buffer_tb__DOT__addr = 1U;
    vlSelfRef.buffer_tb__DOT__din = 0x12345678U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 2U;
    vlSelfRef.buffer_tb__DOT__addr = 2U;
    vlSelfRef.buffer_tb__DOT__din = 0x2468acf0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 3U;
    vlSelfRef.buffer_tb__DOT__addr = 3U;
    vlSelfRef.buffer_tb__DOT__din = 0x369d0368U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 4U;
    vlSelfRef.buffer_tb__DOT__addr = 4U;
    vlSelfRef.buffer_tb__DOT__din = 0x48d159e0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 5U;
    vlSelfRef.buffer_tb__DOT__addr = 5U;
    vlSelfRef.buffer_tb__DOT__din = 0x5b05b058U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 6U;
    vlSelfRef.buffer_tb__DOT__addr = 6U;
    vlSelfRef.buffer_tb__DOT__din = 0x6d3a06d0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 7U;
    vlSelfRef.buffer_tb__DOT__addr = 7U;
    vlSelfRef.buffer_tb__DOT__din = 0x7f6e5d48U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 8U;
    vlSelfRef.buffer_tb__DOT__addr = 8U;
    vlSelfRef.buffer_tb__DOT__din = 0x91a2b3c0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 9U;
    vlSelfRef.buffer_tb__DOT__addr = 9U;
    vlSelfRef.buffer_tb__DOT__din = 0xa3d70a38U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i = 0xaU;
    VL_WRITEF_NX("Testing read operations...\n",0);
    vlSelfRef.buffer_tb__DOT__rw = 1U;
    vlSelfRef.buffer_tb__DOT__addr = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 0: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 0: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 0: FAIL, expected 00000000, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 1U;
    vlSelfRef.buffer_tb__DOT__addr = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0x12345678U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 1: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 1: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 1: FAIL, expected 12345678, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 2U;
    vlSelfRef.buffer_tb__DOT__addr = 2U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0x2468acf0U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 2: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 2: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 2: FAIL, expected 2468acf0, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 3U;
    vlSelfRef.buffer_tb__DOT__addr = 3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0x369d0368U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 3: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 3: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 3: FAIL, expected 369d0368, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 4U;
    vlSelfRef.buffer_tb__DOT__addr = 4U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0x48d159e0U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 4: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 4: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 4: FAIL, expected 48d159e0, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 5U;
    vlSelfRef.buffer_tb__DOT__addr = 5U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0x5b05b058U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 5: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 5: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 5: FAIL, expected 5b05b058, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 6U;
    vlSelfRef.buffer_tb__DOT__addr = 6U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0x6d3a06d0U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 6: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 6: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 6: FAIL, expected 6d3a06d0, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 7U;
    vlSelfRef.buffer_tb__DOT__addr = 7U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0x7f6e5d48U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 7: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 7: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 7: FAIL, expected 7f6e5d48, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 8U;
    vlSelfRef.buffer_tb__DOT__addr = 8U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0x91a2b3c0U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 8: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 8: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 8: FAIL, expected 91a2b3c0, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 9U;
    vlSelfRef.buffer_tb__DOT__addr = 9U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         71);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_LIKELY(((0xa3d70a38U == vlSelfRef.buffer_tb__DOT__dout)))) {
        if (vlSelfRef.buffer_tb__DOT__valid_out) {
            VL_WRITEF_NX("Read addr 9: PASS, dout = %x, valid_out = %b\n",0,
                         32,vlSelfRef.buffer_tb__DOT__dout,
                         1,(IData)(vlSelfRef.buffer_tb__DOT__valid_out));
        } else {
            VL_WRITEF_NX("Read addr 9: FAIL, valid_out should be 1, got %b\n",0,
                         1,vlSelfRef.buffer_tb__DOT__valid_out);
        }
    } else {
        VL_WRITEF_NX("Read addr 9: FAIL, expected a3d70a38, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i = 0xaU;
    vlSelfRef.buffer_tb__DOT__addr = 0x3ffU;
    vlSelfRef.buffer_tb__DOT__din = 0xdeadbeefU;
    vlSelfRef.buffer_tb__DOT__rw = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb__DOT__rw = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb.sv", 
                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0xdeadbeefU == vlSelfRef.buffer_tb__DOT__dout)) {
        VL_WRITEF_NX("Read addr 1023: PASS, dout = %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    } else {
        VL_WRITEF_NX("Read addr 1023: FAIL, expected deadbeef, got %x\n",0,
                     32,vlSelfRef.buffer_tb__DOT__dout);
    }
    VL_WRITEF_NX("Testbench completed.\n",0);
    VL_FINISH_MT("tb/buffer_tb.sv", 100, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vbuffer_tb___024root___eval_initial__TOP__Vtiming__1(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/buffer_tb.sv", 
                                             37);
        vlSelfRef.buffer_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.buffer_tb__DOT__clk)));
    }
}

void Vbuffer_tb___024root___eval_act(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval_act\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vbuffer_tb___024root___nba_sequent__TOP__0(Vbuffer_tb___024root* vlSelf);

void Vbuffer_tb___024root___eval_nba(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval_nba\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vbuffer_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vbuffer_tb___024root___nba_sequent__TOP__0(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___nba_sequent__TOP__0\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__buffer_tb__DOT__dut__DOT__mem__v0;
    __VdlyVal__buffer_tb__DOT__dut__DOT__mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__buffer_tb__DOT__dut__DOT__mem__v0;
    __VdlyDim0__buffer_tb__DOT__dut__DOT__mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__buffer_tb__DOT__dut__DOT__mem__v1;
    __VdlyDim0__buffer_tb__DOT__dut__DOT__mem__v1 = 0;
    // Body
    if (vlSelfRef.buffer_tb__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelfRef.buffer_tb__DOT__rw)))) {
            __VdlyVal__buffer_tb__DOT__dut__DOT__mem__v0 
                = vlSelfRef.buffer_tb__DOT__din;
            __VdlyDim0__buffer_tb__DOT__dut__DOT__mem__v0 
                = (0x3ffU & vlSelfRef.buffer_tb__DOT__addr);
            vlSelfRef.__VdlyCommitQueuebuffer_tb__DOT__dut__DOT__mem.enqueue(__VdlyVal__buffer_tb__DOT__dut__DOT__mem__v0, (IData)(__VdlyDim0__buffer_tb__DOT__dut__DOT__mem__v0));
        }
    } else {
        vlSelfRef.buffer_tb__DOT__dut__DOT__unnamedblk1__DOT__i = 0U;
        while (VL_GTS_III(32, 0x400U, vlSelfRef.buffer_tb__DOT__dut__DOT__unnamedblk1__DOT__i)) {
            __VdlyDim0__buffer_tb__DOT__dut__DOT__mem__v1 
                = (0x3ffU & vlSelfRef.buffer_tb__DOT__dut__DOT__unnamedblk1__DOT__i);
            vlSelfRef.__VdlyCommitQueuebuffer_tb__DOT__dut__DOT__mem.enqueue(0U, (IData)(__VdlyDim0__buffer_tb__DOT__dut__DOT__mem__v1));
            vlSelfRef.buffer_tb__DOT__dut__DOT__unnamedblk1__DOT__i 
                = ((IData)(1U) + vlSelfRef.buffer_tb__DOT__dut__DOT__unnamedblk1__DOT__i);
        }
    }
    if (vlSelfRef.buffer_tb__DOT__rst_n) {
        if (vlSelfRef.buffer_tb__DOT__rw) {
            vlSelfRef.buffer_tb__DOT__dout = vlSelfRef.buffer_tb__DOT__dut__DOT__mem
                [(0x3ffU & vlSelfRef.buffer_tb__DOT__addr)];
        }
    } else {
        vlSelfRef.buffer_tb__DOT__dout = 0U;
    }
    vlSelfRef.buffer_tb__DOT__valid_out = ((IData)(vlSelfRef.buffer_tb__DOT__rst_n) 
                                           && (IData)(vlSelfRef.buffer_tb__DOT__rw));
    vlSelfRef.__VdlyCommitQueuebuffer_tb__DOT__dut__DOT__mem.commit(vlSelfRef.buffer_tb__DOT__dut__DOT__mem);
}

void Vbuffer_tb___024root___timing_resume(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___timing_resume\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vbuffer_tb___024root___eval_triggers__act(Vbuffer_tb___024root* vlSelf);

bool Vbuffer_tb___024root___eval_phase__act(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval_phase__act\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vbuffer_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vbuffer_tb___024root___timing_resume(vlSelf);
        Vbuffer_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vbuffer_tb___024root___eval_phase__nba(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval_phase__nba\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vbuffer_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vbuffer_tb___024root___dump_triggers__nba(Vbuffer_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vbuffer_tb___024root___dump_triggers__act(Vbuffer_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vbuffer_tb___024root___eval(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vbuffer_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/buffer_tb.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vbuffer_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/buffer_tb.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vbuffer_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vbuffer_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vbuffer_tb___024root___eval_debug_assertions(Vbuffer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root___eval_debug_assertions\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
