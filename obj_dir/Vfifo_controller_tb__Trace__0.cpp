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
        bufp->chgSData(oldp+1,(vlSelfRef.fifo_controller_tb__DOT__ref_a[0]),16);
        bufp->chgSData(oldp+2,(vlSelfRef.fifo_controller_tb__DOT__ref_a[1]),16);
        bufp->chgSData(oldp+3,(vlSelfRef.fifo_controller_tb__DOT__ref_a[2]),16);
        bufp->chgSData(oldp+4,(vlSelfRef.fifo_controller_tb__DOT__ref_a[3]),16);
        bufp->chgSData(oldp+5,(vlSelfRef.fifo_controller_tb__DOT__ref_b[0]),16);
        bufp->chgSData(oldp+6,(vlSelfRef.fifo_controller_tb__DOT__ref_b[1]),16);
        bufp->chgSData(oldp+7,(vlSelfRef.fifo_controller_tb__DOT__ref_b[2]),16);
        bufp->chgSData(oldp+8,(vlSelfRef.fifo_controller_tb__DOT__ref_b[3]),16);
        bufp->chgBit(oldp+9,(vlSelfRef.fifo_controller_tb__DOT__feed_done));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgSData(oldp+10,(vlSelfRef.fifo_controller_tb__DOT__buf_addr_a),10);
        bufp->chgBit(oldp+11,(vlSelfRef.fifo_controller_tb__DOT__buf_req_a));
        bufp->chgIData(oldp+12,(vlSelfRef.fifo_controller_tb__DOT__buf_out_a),32);
        bufp->chgBit(oldp+13,(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_a));
        bufp->chgSData(oldp+14,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[0]),16);
        bufp->chgSData(oldp+15,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[1]),16);
        bufp->chgSData(oldp+16,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[2]),16);
        bufp->chgSData(oldp+17,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[3]),16);
        bufp->chgCData(oldp+18,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a),4);
        bufp->chgSData(oldp+19,(vlSelfRef.fifo_controller_tb__DOT__buf_addr_b),10);
        bufp->chgBit(oldp+20,(vlSelfRef.fifo_controller_tb__DOT__buf_req_b));
        bufp->chgIData(oldp+21,(vlSelfRef.fifo_controller_tb__DOT__buf_out_b),32);
        bufp->chgBit(oldp+22,(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_b));
        bufp->chgSData(oldp+23,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[0]),16);
        bufp->chgSData(oldp+24,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[1]),16);
        bufp->chgSData(oldp+25,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[2]),16);
        bufp->chgSData(oldp+26,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[3]),16);
        bufp->chgCData(oldp+27,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b),4);
        bufp->chgSData(oldp+28,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[0]),16);
        bufp->chgSData(oldp+29,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[1]),16);
        bufp->chgSData(oldp+30,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[2]),16);
        bufp->chgSData(oldp+31,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[3]),16);
        bufp->chgSData(oldp+32,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[0]),16);
        bufp->chgSData(oldp+33,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[1]),16);
        bufp->chgSData(oldp+34,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[2]),16);
        bufp->chgSData(oldp+35,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[3]),16);
        bufp->chgCData(oldp+36,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a),4);
        bufp->chgCData(oldp+37,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a),4);
        bufp->chgCData(oldp+38,(((((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count)) 
                                   << 3U) | ((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count)) 
                                             << 2U)) 
                                 | (((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count)) 
                                     << 1U) | (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))))),4);
        bufp->chgCData(oldp+39,(((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty) 
                                   << 3U) | ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty) 
                                             << 2U)) 
                                 | (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty) 
                                     << 1U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__)))),4);
        bufp->chgSData(oldp+40,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[0]),16);
        bufp->chgSData(oldp+41,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[1]),16);
        bufp->chgSData(oldp+42,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[2]),16);
        bufp->chgSData(oldp+43,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[3]),16);
        bufp->chgSData(oldp+44,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[0]),16);
        bufp->chgSData(oldp+45,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[1]),16);
        bufp->chgSData(oldp+46,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[2]),16);
        bufp->chgSData(oldp+47,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[3]),16);
        bufp->chgCData(oldp+48,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b),4);
        bufp->chgCData(oldp+49,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b),4);
        bufp->chgCData(oldp+50,(((((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count)) 
                                   << 3U) | ((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count)) 
                                             << 2U)) 
                                 | (((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count)) 
                                     << 1U) | (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))))),4);
        bufp->chgCData(oldp+51,(((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty) 
                                   << 3U) | ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty) 
                                             << 2U)) 
                                 | (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty) 
                                     << 1U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__)))),4);
        bufp->chgSData(oldp+52,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a),10);
        bufp->chgSData(oldp+53,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b),10);
        bufp->chgBit(oldp+54,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr));
        bufp->chgCData(oldp+55,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr),2);
        bufp->chgCData(oldp+56,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig),4);
        bufp->chgCData(oldp+57,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr),2);
        bufp->chgCData(oldp+58,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state),2);
        bufp->chgCData(oldp+59,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr),3);
        bufp->chgSData(oldp+60,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                                [0U]),16);
        bufp->chgBit(oldp+61,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a))));
        bufp->chgBit(oldp+62,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a))));
        bufp->chgSData(oldp+63,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+64,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+65,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__));
        bufp->chgSData(oldp+66,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+67,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+68,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+69,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+70,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+71,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+72,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+73,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+74,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                                [1U]),16);
        bufp->chgBit(oldp+75,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                     >> 1U))));
        bufp->chgBit(oldp+76,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                     >> 1U))));
        bufp->chgSData(oldp+77,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+78,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+79,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+80,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+81,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+82,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+83,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+84,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+85,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+86,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+87,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+88,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                                [2U]),16);
        bufp->chgBit(oldp+89,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                     >> 2U))));
        bufp->chgBit(oldp+90,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                     >> 2U))));
        bufp->chgSData(oldp+91,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+92,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+93,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+94,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+95,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+96,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+97,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+98,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+99,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+100,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+101,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+102,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                                 [3U]),16);
        bufp->chgBit(oldp+103,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                      >> 3U))));
        bufp->chgBit(oldp+104,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                      >> 3U))));
        bufp->chgSData(oldp+105,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+106,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+107,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+108,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+109,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+110,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+111,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+112,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+113,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+114,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+115,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+116,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                                 [0U]),16);
        bufp->chgBit(oldp+117,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b))));
        bufp->chgBit(oldp+118,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b))));
        bufp->chgSData(oldp+119,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out),16);
        bufp->chgBit(oldp+120,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))));
        bufp->chgBit(oldp+121,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__));
        bufp->chgSData(oldp+122,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[0]),16);
        bufp->chgSData(oldp+123,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[1]),16);
        bufp->chgSData(oldp+124,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[2]),16);
        bufp->chgSData(oldp+125,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[3]),16);
        bufp->chgCData(oldp+126,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head),2);
        bufp->chgCData(oldp+127,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail),2);
        bufp->chgCData(oldp+128,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count),3);
        bufp->chgIData(oldp+129,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+130,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                                 [1U]),16);
        bufp->chgBit(oldp+131,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                      >> 1U))));
        bufp->chgBit(oldp+132,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                      >> 1U))));
        bufp->chgSData(oldp+133,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out),16);
        bufp->chgBit(oldp+134,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count))));
        bufp->chgBit(oldp+135,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty));
        bufp->chgSData(oldp+136,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[0]),16);
        bufp->chgSData(oldp+137,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[1]),16);
        bufp->chgSData(oldp+138,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[2]),16);
        bufp->chgSData(oldp+139,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[3]),16);
        bufp->chgCData(oldp+140,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head),2);
        bufp->chgCData(oldp+141,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail),2);
        bufp->chgCData(oldp+142,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count),3);
        bufp->chgIData(oldp+143,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+144,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                                 [2U]),16);
        bufp->chgBit(oldp+145,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                      >> 2U))));
        bufp->chgBit(oldp+146,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                      >> 2U))));
        bufp->chgSData(oldp+147,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out),16);
        bufp->chgBit(oldp+148,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count))));
        bufp->chgBit(oldp+149,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty));
        bufp->chgSData(oldp+150,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[0]),16);
        bufp->chgSData(oldp+151,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[1]),16);
        bufp->chgSData(oldp+152,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[2]),16);
        bufp->chgSData(oldp+153,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[3]),16);
        bufp->chgCData(oldp+154,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head),2);
        bufp->chgCData(oldp+155,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail),2);
        bufp->chgCData(oldp+156,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count),3);
        bufp->chgIData(oldp+157,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+158,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                                 [3U]),16);
        bufp->chgBit(oldp+159,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                      >> 3U))));
        bufp->chgBit(oldp+160,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                      >> 3U))));
        bufp->chgSData(oldp+161,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out),16);
        bufp->chgBit(oldp+162,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count))));
        bufp->chgBit(oldp+163,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty));
        bufp->chgSData(oldp+164,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[0]),16);
        bufp->chgSData(oldp+165,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[1]),16);
        bufp->chgSData(oldp+166,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[2]),16);
        bufp->chgSData(oldp+167,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[3]),16);
        bufp->chgCData(oldp+168,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head),2);
        bufp->chgCData(oldp+169,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail),2);
        bufp->chgCData(oldp+170,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count),3);
        bufp->chgIData(oldp+171,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+172,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k),32);
        bufp->chgIData(oldp+173,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i),32);
        bufp->chgIData(oldp+174,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+175,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__i),32);
    }
    bufp->chgBit(oldp+176,(vlSelfRef.fifo_controller_tb__DOT__clk));
    bufp->chgCData(oldp+177,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state),2);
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
