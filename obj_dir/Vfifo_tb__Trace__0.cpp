// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vfifo_tb__Syms.h"


void Vfifo_tb___024root__trace_chg_0_sub_0(Vfifo_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vfifo_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root__trace_chg_0\n"); );
    // Init
    Vfifo_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vfifo_tb___024root*>(voidSelf);
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vfifo_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vfifo_tb___024root__trace_chg_0_sub_0(Vfifo_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root__trace_chg_0_sub_0\n"); );
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.fifo_tb__DOT__rst_n));
        bufp->chgSData(oldp+1,(vlSelfRef.fifo_tb__DOT__data_in),16);
        bufp->chgBit(oldp+2,(vlSelfRef.fifo_tb__DOT__w_en));
        bufp->chgBit(oldp+3,(vlSelfRef.fifo_tb__DOT__r_en));
        bufp->chgIData(oldp+4,(vlSelfRef.fifo_tb__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+5,(vlSelfRef.fifo_tb__DOT__unnamedblk2__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgSData(oldp+6,(vlSelfRef.fifo_tb__DOT__data_out),16);
        bufp->chgBit(oldp+7,((4U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))));
        bufp->chgBit(oldp+8,((0U == (IData)(vlSelfRef.fifo_tb__DOT__dut__DOT__count))));
        bufp->chgSData(oldp+9,(vlSelfRef.fifo_tb__DOT__dut__DOT__mem[0]),16);
        bufp->chgSData(oldp+10,(vlSelfRef.fifo_tb__DOT__dut__DOT__mem[1]),16);
        bufp->chgSData(oldp+11,(vlSelfRef.fifo_tb__DOT__dut__DOT__mem[2]),16);
        bufp->chgSData(oldp+12,(vlSelfRef.fifo_tb__DOT__dut__DOT__mem[3]),16);
        bufp->chgCData(oldp+13,(vlSelfRef.fifo_tb__DOT__dut__DOT__head),3);
        bufp->chgCData(oldp+14,(vlSelfRef.fifo_tb__DOT__dut__DOT__tail),3);
        bufp->chgCData(oldp+15,(vlSelfRef.fifo_tb__DOT__dut__DOT__count),3);
        bufp->chgIData(oldp+16,(vlSelfRef.fifo_tb__DOT__dut__DOT__unnamedblk1__DOT__i),32);
    }
    bufp->chgBit(oldp+17,(vlSelfRef.fifo_tb__DOT__clk));
}

void Vfifo_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_tb___024root__trace_cleanup\n"); );
    // Init
    Vfifo_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vfifo_tb___024root*>(voidSelf);
    Vfifo_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
