// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vbuffer_tb_init.h for the primary calling header

#include "Vbuffer_tb_init__pch.h"
#include "Vbuffer_tb_init___024root.h"

VL_ATTR_COLD void Vbuffer_tb_init___024root___eval_initial__TOP(Vbuffer_tb_init___024root* vlSelf);
VlCoroutine Vbuffer_tb_init___024root___eval_initial__TOP__Vtiming__0(Vbuffer_tb_init___024root* vlSelf);
VlCoroutine Vbuffer_tb_init___024root___eval_initial__TOP__Vtiming__1(Vbuffer_tb_init___024root* vlSelf);

void Vbuffer_tb_init___024root___eval_initial(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_initial\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vbuffer_tb_init___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vbuffer_tb_init___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vbuffer_tb_init___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vbuffer_tb_init___024root___eval_initial__TOP__Vtiming__0(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.buffer_tb_init__DOT__clk = 0U;
    vlSelfRef.buffer_tb_init__DOT__rst_n = 0U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 0U;
    vlSelfRef.buffer_tb_init__DOT__din = 0U;
    vlSelfRef.buffer_tb_init__DOT__ren = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         55);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.buffer_tb_init__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         58);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         60);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Custom testbench start\n",0);
    co_await vlSelfRef.__VtrigSched_heeb1fef1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge buffer_tb_init.clk)", 
                                                         "tb/buffer_tb_init.sv", 
                                                         62);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("dout = %x and r_valid_out = %b\n",0,
                 32,vlSelfRef.buffer_tb_init__DOT__dout,
                 1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    vlSelfRef.buffer_tb_init__DOT__ren = 1U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 0U;
    co_await vlSelfRef.__VtrigSched_heeb1fef1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge buffer_tb_init.clk)", 
                                                         "tb/buffer_tb_init.sv", 
                                                         67);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("dout = %x and r_valid_out = %b\n",0,
                 32,vlSelfRef.buffer_tb_init__DOT__dout,
                 1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    vlSelfRef.buffer_tb_init__DOT__ren = 1U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 1U;
    co_await vlSelfRef.__VtrigSched_heeb1fef1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge buffer_tb_init.clk)", 
                                                         "tb/buffer_tb_init.sv", 
                                                         72);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("dout = %x and r_valid_out = %b\n",0,
                 32,vlSelfRef.buffer_tb_init__DOT__dout,
                 1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    vlSelfRef.buffer_tb_init__DOT__ren = 1U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 2U;
    co_await vlSelfRef.__VtrigSched_heeb1fef1__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge buffer_tb_init.clk)", 
                                                         "tb/buffer_tb_init.sv", 
                                                         77);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("dout = %x and r_valid_out = %b\n",0,
                 32,vlSelfRef.buffer_tb_init__DOT__dout,
                 1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    vlSelfRef.buffer_tb_init__DOT__ren = 1U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         82);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Testing read operations from initialized memory...\n",0);
    vlSelfRef.buffer_tb_init__DOT__ren = 1U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 0: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 0: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 1U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 1: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 1: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 2U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 2U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 2: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 2: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 3U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 3U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 3: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 3: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 4U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 4U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 4: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 4: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 5U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 5U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 5: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 5: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 6U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 6U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 6: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 6: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 7U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 7U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 7: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 7: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 8U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 8U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 8: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 8: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 9U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 9U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         89);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Read r_addr 9: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read r_addr 9: FAIL, r_valid_out should be 1, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i = 0xaU;
    VL_WRITEF_NX("Testing write operation...\n",0);
    vlSelfRef.buffer_tb_init__DOT__wen = 1U;
    vlSelfRef.buffer_tb_init__DOT__w_addr = 0U;
    vlSelfRef.buffer_tb_init__DOT__din = 0xffffffffU;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         102);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (vlSelfRef.buffer_tb_init__DOT__r_valid_out) {
        VL_WRITEF_NX("Write addr 0: FAIL, r_valid_out should be 0, got %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    } else {
        VL_WRITEF_NX("Write addr 0: PASS, r_valid_out = %b\n",0,
                     1,vlSelfRef.buffer_tb_init__DOT__r_valid_out);
    }
    vlSelfRef.buffer_tb_init__DOT__ren = 1U;
    vlSelfRef.buffer_tb_init__DOT__r_addr = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "tb/buffer_tb_init.sv", 
                                         112);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out) 
         & (0xffffffffU == vlSelfRef.buffer_tb_init__DOT__dout))) {
        VL_WRITEF_NX("Read back r_addr 0: PASS, dout = %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    } else {
        VL_WRITEF_NX("Read back r_addr 0: FAIL, expected ffffffff, got %x, r_valid_out = %b\n",0,
                     32,vlSelfRef.buffer_tb_init__DOT__dout,
                     1,(IData)(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
    }
    VL_WRITEF_NX("Initialized buffer testbench completed.\n",0);
    VL_FINISH_MT("tb/buffer_tb_init.sv", 122, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vbuffer_tb_init___024root___eval_initial__TOP__Vtiming__1(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb/buffer_tb_init.sv", 
                                             43);
        vlSelfRef.buffer_tb_init__DOT__clk = (1U & 
                                              (~ (IData)(vlSelfRef.buffer_tb_init__DOT__clk)));
    }
}

void Vbuffer_tb_init___024root___eval_act(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_act\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vbuffer_tb_init___024root___nba_sequent__TOP__0(Vbuffer_tb_init___024root* vlSelf);

void Vbuffer_tb_init___024root___eval_nba(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_nba\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vbuffer_tb_init___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vbuffer_tb_init___024root___nba_sequent__TOP__0(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___nba_sequent__TOP__0\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__buffer_tb_init__DOT__dut__DOT__mem__v0;
    __VdlyVal__buffer_tb_init__DOT__dut__DOT__mem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__buffer_tb_init__DOT__dut__DOT__mem__v0;
    __VdlyDim0__buffer_tb_init__DOT__dut__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__buffer_tb_init__DOT__dut__DOT__mem__v0;
    __VdlySet__buffer_tb_init__DOT__dut__DOT__mem__v0 = 0;
    // Body
    __VdlySet__buffer_tb_init__DOT__dut__DOT__mem__v0 = 0U;
    if (vlSelfRef.buffer_tb_init__DOT__rst_n) {
        if (vlSelfRef.buffer_tb_init__DOT__wen) {
            __VdlyVal__buffer_tb_init__DOT__dut__DOT__mem__v0 
                = vlSelfRef.buffer_tb_init__DOT__din;
            __VdlyDim0__buffer_tb_init__DOT__dut__DOT__mem__v0 
                = (0x3ffU & vlSelfRef.buffer_tb_init__DOT__w_addr);
            __VdlySet__buffer_tb_init__DOT__dut__DOT__mem__v0 = 1U;
        }
        if (vlSelfRef.buffer_tb_init__DOT__ren) {
            vlSelfRef.buffer_tb_init__DOT__r_valid_out = 1U;
            vlSelfRef.buffer_tb_init__DOT__dout = vlSelfRef.buffer_tb_init__DOT__dut__DOT__mem
                [(0x3ffU & vlSelfRef.buffer_tb_init__DOT__r_addr)];
        }
    } else {
        vlSelfRef.buffer_tb_init__DOT__r_valid_out = 0U;
        vlSelfRef.buffer_tb_init__DOT__dout = 0U;
    }
    if (__VdlySet__buffer_tb_init__DOT__dut__DOT__mem__v0) {
        vlSelfRef.buffer_tb_init__DOT__dut__DOT__mem[__VdlyDim0__buffer_tb_init__DOT__dut__DOT__mem__v0] 
            = __VdlyVal__buffer_tb_init__DOT__dut__DOT__mem__v0;
    }
}

void Vbuffer_tb_init___024root___timing_resume(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___timing_resume\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_heeb1fef1__0.resume(
                                                   "@(posedge buffer_tb_init.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vbuffer_tb_init___024root___timing_commit(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___timing_commit\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_heeb1fef1__0.commit(
                                                   "@(posedge buffer_tb_init.clk)");
    }
}

void Vbuffer_tb_init___024root___eval_triggers__act(Vbuffer_tb_init___024root* vlSelf);

bool Vbuffer_tb_init___024root___eval_phase__act(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_phase__act\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vbuffer_tb_init___024root___eval_triggers__act(vlSelf);
    Vbuffer_tb_init___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vbuffer_tb_init___024root___timing_resume(vlSelf);
        Vbuffer_tb_init___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vbuffer_tb_init___024root___eval_phase__nba(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_phase__nba\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vbuffer_tb_init___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vbuffer_tb_init___024root___dump_triggers__nba(Vbuffer_tb_init___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vbuffer_tb_init___024root___dump_triggers__act(Vbuffer_tb_init___024root* vlSelf);
#endif  // VL_DEBUG

void Vbuffer_tb_init___024root___eval(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vbuffer_tb_init___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/buffer_tb_init.sv", 5, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vbuffer_tb_init___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/buffer_tb_init.sv", 5, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vbuffer_tb_init___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vbuffer_tb_init___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vbuffer_tb_init___024root___eval_debug_assertions(Vbuffer_tb_init___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root___eval_debug_assertions\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
