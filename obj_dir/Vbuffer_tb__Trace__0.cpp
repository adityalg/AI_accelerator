// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vbuffer_tb__Syms.h"


void Vbuffer_tb___024root__trace_chg_0_sub_0(Vbuffer_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vbuffer_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root__trace_chg_0\n"); );
    // Init
    Vbuffer_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vbuffer_tb___024root*>(voidSelf);
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vbuffer_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vbuffer_tb___024root__trace_chg_0_sub_0(Vbuffer_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root__trace_chg_0_sub_0\n"); );
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.buffer_tb__DOT__rst_n));
        bufp->chgIData(oldp+1,(vlSelfRef.buffer_tb__DOT__addr),32);
        bufp->chgIData(oldp+2,(vlSelfRef.buffer_tb__DOT__din),32);
        bufp->chgBit(oldp+3,(vlSelfRef.buffer_tb__DOT__rw));
        bufp->chgSData(oldp+4,((0x3ffU & vlSelfRef.buffer_tb__DOT__addr)),10);
        bufp->chgIData(oldp+5,(vlSelfRef.buffer_tb__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+6,(vlSelfRef.buffer_tb__DOT__unnamedblk2__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+7,(vlSelfRef.buffer_tb__DOT__dout),32);
        bufp->chgBit(oldp+8,(vlSelfRef.buffer_tb__DOT__valid_out));
        bufp->chgIData(oldp+9,(vlSelfRef.buffer_tb__DOT__dut__DOT__unnamedblk1__DOT__i),32);
    }
    bufp->chgBit(oldp+10,(vlSelfRef.buffer_tb__DOT__clk));
}

void Vbuffer_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb___024root__trace_cleanup\n"); );
    // Init
    Vbuffer_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vbuffer_tb___024root*>(voidSelf);
    Vbuffer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
