// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vbuffer_tb_init__Syms.h"


void Vbuffer_tb_init___024root__trace_chg_0_sub_0(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vbuffer_tb_init___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_chg_0\n"); );
    // Init
    Vbuffer_tb_init___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vbuffer_tb_init___024root*>(voidSelf);
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vbuffer_tb_init___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vbuffer_tb_init___024root__trace_chg_0_sub_0(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_chg_0_sub_0\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.buffer_tb_init__DOT__rst_n));
        bufp->chgIData(oldp+1,(vlSelfRef.buffer_tb_init__DOT__r_addr),32);
        bufp->chgIData(oldp+2,(vlSelfRef.buffer_tb_init__DOT__din),32);
        bufp->chgBit(oldp+3,(vlSelfRef.buffer_tb_init__DOT__ren));
        bufp->chgBit(oldp+4,(vlSelfRef.buffer_tb_init__DOT__wen));
        bufp->chgIData(oldp+5,(vlSelfRef.buffer_tb_init__DOT__w_addr),32);
        bufp->chgSData(oldp+6,((0x3ffU & vlSelfRef.buffer_tb_init__DOT__r_addr)),10);
        bufp->chgSData(oldp+7,((0x3ffU & vlSelfRef.buffer_tb_init__DOT__w_addr)),10);
        bufp->chgIData(oldp+8,(vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i),32);
    }
    bufp->chgBit(oldp+9,(vlSelfRef.buffer_tb_init__DOT__clk));
    bufp->chgIData(oldp+10,(vlSelfRef.buffer_tb_init__DOT__dout),32);
    bufp->chgBit(oldp+11,(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
}

void Vbuffer_tb_init___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_cleanup\n"); );
    // Init
    Vbuffer_tb_init___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vbuffer_tb_init___024root*>(voidSelf);
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
