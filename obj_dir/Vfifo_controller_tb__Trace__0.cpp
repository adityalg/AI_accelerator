// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vfifo_controller_tb__Syms.h"


void Vfifo_controller_tb___024root__trace_chg_0_sub_0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vfifo_controller_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_chg_0\n"); );
    // Init
    Vfifo_controller_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vfifo_controller_tb___024root*>(voidSelf);
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vfifo_controller_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vfifo_controller_tb___024root__trace_chg_0_sub_0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_chg_0_sub_0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.fifo_controller_tb__DOT__rst_n));
        bufp->chgIData(oldp+1,(vlSelfRef.fifo_controller_tb__DOT__buf_din),32);
        bufp->chgSData(oldp+2,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0]),16);
        bufp->chgSData(oldp+3,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1]),16);
        bufp->chgSData(oldp+4,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2]),16);
        bufp->chgSData(oldp+5,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3]),16);
        bufp->chgBit(oldp+6,(vlSelfRef.fifo_controller_tb__DOT__feed_done));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgSData(oldp+7,(vlSelfRef.fifo_controller_tb__DOT__buf_addr),10);
        bufp->chgBit(oldp+8,(vlSelfRef.fifo_controller_tb__DOT__buf_req));
        bufp->chgIData(oldp+9,(vlSelfRef.fifo_controller_tb__DOT__buf_out),32);
        bufp->chgBit(oldp+10,(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out));
        bufp->chgSData(oldp+11,(vlSelfRef.fifo_controller_tb__DOT__fifo_out[0]),16);
        bufp->chgSData(oldp+12,(vlSelfRef.fifo_controller_tb__DOT__fifo_out[1]),16);
        bufp->chgSData(oldp+13,(vlSelfRef.fifo_controller_tb__DOT__fifo_out[2]),16);
        bufp->chgSData(oldp+14,(vlSelfRef.fifo_controller_tb__DOT__fifo_out[3]),16);
        bufp->chgCData(oldp+15,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid),4);
        bufp->chgSData(oldp+16,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[0]),16);
        bufp->chgSData(oldp+17,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[1]),16);
        bufp->chgSData(oldp+18,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[2]),16);
        bufp->chgSData(oldp+19,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[3]),16);
        bufp->chgSData(oldp+20,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[0]),16);
        bufp->chgSData(oldp+21,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[1]),16);
        bufp->chgSData(oldp+22,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[2]),16);
        bufp->chgSData(oldp+23,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[3]),16);
        bufp->chgCData(oldp+24,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen),4);
        bufp->chgCData(oldp+25,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren),4);
        bufp->chgCData(oldp+26,(((((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count)) 
                                   << 3U) | ((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count)) 
                                             << 2U)) 
                                 | (((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count)) 
                                     << 1U) | (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count))))),4);
        bufp->chgCData(oldp+27,(((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty) 
                                   << 3U) | ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty) 
                                             << 2U)) 
                                 | (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty) 
                                     << 1U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty)))),4);
        bufp->chgSData(oldp+28,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg),10);
        bufp->chgBit(oldp+29,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr));
        bufp->chgCData(oldp+30,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr),2);
        bufp->chgCData(oldp+31,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig),4);
        bufp->chgCData(oldp+32,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr),2);
        bufp->chgCData(oldp+33,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state),2);
        bufp->chgCData(oldp+34,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr),3);
        bufp->chgSData(oldp+35,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                                [0U]),16);
        bufp->chgBit(oldp+36,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen))));
        bufp->chgBit(oldp+37,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren))));
        bufp->chgSData(oldp+38,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+39,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+40,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+41,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+42,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+43,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+44,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+45,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+46,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+47,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+48,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+49,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                                [1U]),16);
        bufp->chgBit(oldp+50,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                     >> 1U))));
        bufp->chgBit(oldp+51,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                     >> 1U))));
        bufp->chgSData(oldp+52,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+53,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+54,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+55,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+56,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+57,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+58,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+59,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+60,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+61,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+62,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+63,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                                [2U]),16);
        bufp->chgBit(oldp+64,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                     >> 2U))));
        bufp->chgBit(oldp+65,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                     >> 2U))));
        bufp->chgSData(oldp+66,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+67,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+68,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+69,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+70,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+71,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+72,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+73,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+74,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+75,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+76,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+77,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                                [3U]),16);
        bufp->chgBit(oldp+78,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                     >> 3U))));
        bufp->chgBit(oldp+79,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                     >> 3U))));
        bufp->chgSData(oldp+80,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+81,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+82,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+83,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+84,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+85,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+86,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+87,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+88,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+89,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+90,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+91,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k),32);
        bufp->chgIData(oldp+92,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i),32);
        bufp->chgIData(oldp+93,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+94,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__k),32);
        bufp->chgIData(oldp+95,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk7__DOT__i),32);
    }
    bufp->chgBit(oldp+96,(vlSelfRef.fifo_controller_tb__DOT__clk));
    bufp->chgCData(oldp+97,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state),2);
}

void Vfifo_controller_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_cleanup\n"); );
    // Init
    Vfifo_controller_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vfifo_controller_tb___024root*>(voidSelf);
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
