// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vmme_tb__Syms.h"


void Vmme_tb___024root__trace_chg_0_sub_0(Vmme_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vmme_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_chg_0\n"); );
    // Init
    Vmme_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmme_tb___024root*>(voidSelf);
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vmme_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vmme_tb___024root__trace_chg_0_sub_0(Vmme_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_chg_0_sub_0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgSData(oldp+0,(vlSelfRef.mme_tb__DOT__ibuf_a_raddr),10);
        bufp->chgBit(oldp+1,(vlSelfRef.mme_tb__DOT__ibuf_a_ren));
        bufp->chgIData(oldp+2,(vlSelfRef.mme_tb__DOT__ibuf_a_din),32);
        bufp->chgBit(oldp+3,(vlSelfRef.mme_tb__DOT__ibuf_a_rvalid));
        bufp->chgSData(oldp+4,(vlSelfRef.mme_tb__DOT__ibuf_b_raddr),10);
        bufp->chgBit(oldp+5,(vlSelfRef.mme_tb__DOT__ibuf_b_ren));
        bufp->chgIData(oldp+6,(vlSelfRef.mme_tb__DOT__ibuf_b_din),32);
        bufp->chgBit(oldp+7,(vlSelfRef.mme_tb__DOT__ibuf_b_rvalid));
        bufp->chgIData(oldp+8,(vlSelfRef.mme_tb__DOT__outputbus1),32);
        bufp->chgIData(oldp+9,(vlSelfRef.mme_tb__DOT__outputbus2),32);
        bufp->chgIData(oldp+10,(vlSelfRef.mme_tb__DOT__outputbus3),32);
        bufp->chgIData(oldp+11,(vlSelfRef.mme_tb__DOT__outputbus4),32);
        bufp->chgBit(oldp+12,(vlSelfRef.mme_tb__DOT__valid1));
        bufp->chgBit(oldp+13,(vlSelfRef.mme_tb__DOT__valid2));
        bufp->chgBit(oldp+14,(vlSelfRef.mme_tb__DOT__valid3));
        bufp->chgBit(oldp+15,(vlSelfRef.mme_tb__DOT__valid4));
        bufp->chgSData(oldp+16,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[0]),16);
        bufp->chgSData(oldp+17,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[1]),16);
        bufp->chgSData(oldp+18,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[2]),16);
        bufp->chgSData(oldp+19,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[3]),16);
        bufp->chgCData(oldp+20,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a),4);
        bufp->chgSData(oldp+21,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[0]),16);
        bufp->chgSData(oldp+22,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[1]),16);
        bufp->chgSData(oldp+23,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[2]),16);
        bufp->chgSData(oldp+24,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[3]),16);
        bufp->chgCData(oldp+25,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b),4);
        bufp->chgSData(oldp+26,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[0]),16);
        bufp->chgSData(oldp+27,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[1]),16);
        bufp->chgSData(oldp+28,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[2]),16);
        bufp->chgSData(oldp+29,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[3]),16);
        bufp->chgSData(oldp+30,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[0]),16);
        bufp->chgSData(oldp+31,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[1]),16);
        bufp->chgSData(oldp+32,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[2]),16);
        bufp->chgSData(oldp+33,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[3]),16);
        bufp->chgCData(oldp+34,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a),4);
        bufp->chgCData(oldp+35,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a),4);
        bufp->chgCData(oldp+36,(((((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count)) 
                                   << 3U) | ((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count)) 
                                             << 2U)) 
                                 | (((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count)) 
                                     << 1U) | (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))))),4);
        bufp->chgCData(oldp+37,(((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty) 
                                   << 3U) | ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty) 
                                             << 2U)) 
                                 | (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty) 
                                     << 1U) | (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__)))),4);
        bufp->chgSData(oldp+38,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[0]),16);
        bufp->chgSData(oldp+39,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[1]),16);
        bufp->chgSData(oldp+40,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[2]),16);
        bufp->chgSData(oldp+41,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[3]),16);
        bufp->chgSData(oldp+42,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[0]),16);
        bufp->chgSData(oldp+43,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[1]),16);
        bufp->chgSData(oldp+44,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[2]),16);
        bufp->chgSData(oldp+45,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[3]),16);
        bufp->chgCData(oldp+46,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b),4);
        bufp->chgCData(oldp+47,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b),4);
        bufp->chgCData(oldp+48,(((((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count)) 
                                   << 3U) | ((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count)) 
                                             << 2U)) 
                                 | (((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count)) 
                                     << 1U) | (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))))),4);
        bufp->chgCData(oldp+49,(((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty) 
                                   << 3U) | ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty) 
                                             << 2U)) 
                                 | (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty) 
                                     << 1U) | (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__)))),4);
        bufp->chgSData(oldp+50,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_a),10);
        bufp->chgSData(oldp+51,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_b),10);
        bufp->chgBit(oldp+52,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr));
        bufp->chgCData(oldp+53,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__col_ctr),2);
        bufp->chgCData(oldp+54,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig),4);
        bufp->chgCData(oldp+55,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__inter_ctr),2);
        bufp->chgCData(oldp+56,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state),2);
        bufp->chgCData(oldp+57,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr),3);
        bufp->chgSData(oldp+58,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                                [0U]),16);
        bufp->chgBit(oldp+59,((1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a))));
        bufp->chgBit(oldp+60,((1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a))));
        bufp->chgSData(oldp+61,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+62,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+63,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__));
        bufp->chgSData(oldp+64,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+65,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+66,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+67,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+68,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+69,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+70,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+71,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+72,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                                [1U]),16);
        bufp->chgBit(oldp+73,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                     >> 1U))));
        bufp->chgBit(oldp+74,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                     >> 1U))));
        bufp->chgSData(oldp+75,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+76,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+77,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+78,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+79,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+80,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+81,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+82,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+83,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+84,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+85,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+86,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                                [2U]),16);
        bufp->chgBit(oldp+87,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                     >> 2U))));
        bufp->chgBit(oldp+88,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                     >> 2U))));
        bufp->chgSData(oldp+89,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+90,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+91,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+92,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+93,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+94,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+95,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+96,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+97,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+98,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+99,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+100,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                                 [3U]),16);
        bufp->chgBit(oldp+101,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                      >> 3U))));
        bufp->chgBit(oldp+102,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                      >> 3U))));
        bufp->chgSData(oldp+103,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out),16);
        bufp->chgBit(oldp+104,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count))));
        bufp->chgBit(oldp+105,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty));
        bufp->chgSData(oldp+106,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[0]),16);
        bufp->chgSData(oldp+107,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[1]),16);
        bufp->chgSData(oldp+108,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[2]),16);
        bufp->chgSData(oldp+109,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[3]),16);
        bufp->chgCData(oldp+110,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head),2);
        bufp->chgCData(oldp+111,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail),2);
        bufp->chgCData(oldp+112,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count),3);
        bufp->chgIData(oldp+113,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+114,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                                 [0U]),16);
        bufp->chgBit(oldp+115,((1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b))));
        bufp->chgBit(oldp+116,((1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b))));
        bufp->chgSData(oldp+117,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out),16);
        bufp->chgBit(oldp+118,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))));
        bufp->chgBit(oldp+119,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__));
        bufp->chgSData(oldp+120,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[0]),16);
        bufp->chgSData(oldp+121,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[1]),16);
        bufp->chgSData(oldp+122,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[2]),16);
        bufp->chgSData(oldp+123,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[3]),16);
        bufp->chgCData(oldp+124,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head),2);
        bufp->chgCData(oldp+125,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail),2);
        bufp->chgCData(oldp+126,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count),3);
        bufp->chgIData(oldp+127,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+128,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                                 [1U]),16);
        bufp->chgBit(oldp+129,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                      >> 1U))));
        bufp->chgBit(oldp+130,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                      >> 1U))));
        bufp->chgSData(oldp+131,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out),16);
        bufp->chgBit(oldp+132,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count))));
        bufp->chgBit(oldp+133,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty));
        bufp->chgSData(oldp+134,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[0]),16);
        bufp->chgSData(oldp+135,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[1]),16);
        bufp->chgSData(oldp+136,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[2]),16);
        bufp->chgSData(oldp+137,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[3]),16);
        bufp->chgCData(oldp+138,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head),2);
        bufp->chgCData(oldp+139,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail),2);
        bufp->chgCData(oldp+140,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count),3);
        bufp->chgIData(oldp+141,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+142,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                                 [2U]),16);
        bufp->chgBit(oldp+143,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                      >> 2U))));
        bufp->chgBit(oldp+144,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                      >> 2U))));
        bufp->chgSData(oldp+145,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out),16);
        bufp->chgBit(oldp+146,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count))));
        bufp->chgBit(oldp+147,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty));
        bufp->chgSData(oldp+148,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[0]),16);
        bufp->chgSData(oldp+149,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[1]),16);
        bufp->chgSData(oldp+150,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[2]),16);
        bufp->chgSData(oldp+151,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[3]),16);
        bufp->chgCData(oldp+152,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head),2);
        bufp->chgCData(oldp+153,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail),2);
        bufp->chgCData(oldp+154,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count),3);
        bufp->chgIData(oldp+155,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
        bufp->chgSData(oldp+156,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                                 [3U]),16);
        bufp->chgBit(oldp+157,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                      >> 3U))));
        bufp->chgBit(oldp+158,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                      >> 3U))));
        bufp->chgSData(oldp+159,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out),16);
        bufp->chgBit(oldp+160,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count))));
        bufp->chgBit(oldp+161,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty));
        bufp->chgSData(oldp+162,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[0]),16);
        bufp->chgSData(oldp+163,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[1]),16);
        bufp->chgSData(oldp+164,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[2]),16);
        bufp->chgSData(oldp+165,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[3]),16);
        bufp->chgCData(oldp+166,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head),2);
        bufp->chgCData(oldp+167,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail),2);
        bufp->chgCData(oldp+168,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count),3);
        bufp->chgIData(oldp+169,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+170,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k),32);
        bufp->chgIData(oldp+171,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i),32);
        bufp->chgIData(oldp+172,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+173,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__i),32);
        bufp->chgSData(oldp+174,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
                                 [0U]),16);
        bufp->chgSData(oldp+175,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
                                 [1U]),16);
        bufp->chgSData(oldp+176,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
                                 [2U]),16);
        bufp->chgSData(oldp+177,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
                                 [3U]),16);
        bufp->chgSData(oldp+178,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
                                 [0U]),16);
        bufp->chgSData(oldp+179,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
                                 [1U]),16);
        bufp->chgSData(oldp+180,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
                                 [2U]),16);
        bufp->chgSData(oldp+181,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
                                 [3U]),16);
        bufp->chgSData(oldp+182,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][0U]),16);
        bufp->chgSData(oldp+183,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][1U]),16);
        bufp->chgSData(oldp+184,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][2U]),16);
        bufp->chgSData(oldp+185,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][3U]),16);
        bufp->chgSData(oldp+186,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][4U]),16);
        bufp->chgSData(oldp+187,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][0U]),16);
        bufp->chgSData(oldp+188,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][1U]),16);
        bufp->chgSData(oldp+189,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][2U]),16);
        bufp->chgSData(oldp+190,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][3U]),16);
        bufp->chgSData(oldp+191,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][4U]),16);
        bufp->chgSData(oldp+192,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][0U]),16);
        bufp->chgSData(oldp+193,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][1U]),16);
        bufp->chgSData(oldp+194,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][2U]),16);
        bufp->chgSData(oldp+195,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][3U]),16);
        bufp->chgSData(oldp+196,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][4U]),16);
        bufp->chgSData(oldp+197,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][0U]),16);
        bufp->chgSData(oldp+198,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][1U]),16);
        bufp->chgSData(oldp+199,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][2U]),16);
        bufp->chgSData(oldp+200,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][3U]),16);
        bufp->chgSData(oldp+201,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][4U]),16);
        bufp->chgSData(oldp+202,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [0U][0U]),16);
        bufp->chgSData(oldp+203,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [0U][1U]),16);
        bufp->chgSData(oldp+204,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [0U][2U]),16);
        bufp->chgSData(oldp+205,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [0U][3U]),16);
        bufp->chgSData(oldp+206,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [1U][0U]),16);
        bufp->chgSData(oldp+207,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [1U][1U]),16);
        bufp->chgSData(oldp+208,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [1U][2U]),16);
        bufp->chgSData(oldp+209,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [1U][3U]),16);
        bufp->chgSData(oldp+210,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [2U][0U]),16);
        bufp->chgSData(oldp+211,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [2U][1U]),16);
        bufp->chgSData(oldp+212,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [2U][2U]),16);
        bufp->chgSData(oldp+213,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [2U][3U]),16);
        bufp->chgSData(oldp+214,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [3U][0U]),16);
        bufp->chgSData(oldp+215,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [3U][1U]),16);
        bufp->chgSData(oldp+216,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [3U][2U]),16);
        bufp->chgSData(oldp+217,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [3U][3U]),16);
        bufp->chgSData(oldp+218,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [4U][0U]),16);
        bufp->chgSData(oldp+219,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [4U][1U]),16);
        bufp->chgSData(oldp+220,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [4U][2U]),16);
        bufp->chgSData(oldp+221,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [4U][3U]),16);
        bufp->chgIData(oldp+222,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [0U][0U]),32);
        bufp->chgIData(oldp+223,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [0U][1U]),32);
        bufp->chgIData(oldp+224,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [0U][2U]),32);
        bufp->chgIData(oldp+225,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [0U][3U]),32);
        bufp->chgIData(oldp+226,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [1U][0U]),32);
        bufp->chgIData(oldp+227,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [1U][1U]),32);
        bufp->chgIData(oldp+228,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [1U][2U]),32);
        bufp->chgIData(oldp+229,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [1U][3U]),32);
        bufp->chgIData(oldp+230,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [2U][0U]),32);
        bufp->chgIData(oldp+231,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [2U][1U]),32);
        bufp->chgIData(oldp+232,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [2U][2U]),32);
        bufp->chgIData(oldp+233,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [2U][3U]),32);
        bufp->chgIData(oldp+234,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [3U][0U]),32);
        bufp->chgIData(oldp+235,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [3U][1U]),32);
        bufp->chgIData(oldp+236,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [3U][2U]),32);
        bufp->chgIData(oldp+237,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                                 [3U][3U]),32);
        bufp->chgBit(oldp+238,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [0U][0U]));
        bufp->chgBit(oldp+239,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [0U][1U]));
        bufp->chgBit(oldp+240,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [0U][2U]));
        bufp->chgBit(oldp+241,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [0U][3U]));
        bufp->chgBit(oldp+242,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [1U][0U]));
        bufp->chgBit(oldp+243,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [1U][1U]));
        bufp->chgBit(oldp+244,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [1U][2U]));
        bufp->chgBit(oldp+245,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [1U][3U]));
        bufp->chgBit(oldp+246,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [2U][0U]));
        bufp->chgBit(oldp+247,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [2U][1U]));
        bufp->chgBit(oldp+248,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [2U][2U]));
        bufp->chgBit(oldp+249,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [2U][3U]));
        bufp->chgBit(oldp+250,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [3U][0U]));
        bufp->chgBit(oldp+251,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [3U][1U]));
        bufp->chgBit(oldp+252,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [3U][2U]));
        bufp->chgBit(oldp+253,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                               [3U][3U]));
        bufp->chgBit(oldp+254,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][0U]));
        bufp->chgBit(oldp+255,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][1U]));
        bufp->chgBit(oldp+256,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][2U]));
        bufp->chgBit(oldp+257,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][3U]));
        bufp->chgBit(oldp+258,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][4U]));
        bufp->chgBit(oldp+259,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][0U]));
        bufp->chgBit(oldp+260,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][1U]));
        bufp->chgBit(oldp+261,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][2U]));
        bufp->chgBit(oldp+262,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][3U]));
        bufp->chgBit(oldp+263,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][4U]));
        bufp->chgBit(oldp+264,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][0U]));
        bufp->chgBit(oldp+265,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][1U]));
        bufp->chgBit(oldp+266,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][2U]));
        bufp->chgBit(oldp+267,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][3U]));
        bufp->chgBit(oldp+268,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][4U]));
        bufp->chgBit(oldp+269,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][0U]));
        bufp->chgBit(oldp+270,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][1U]));
        bufp->chgBit(oldp+271,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][2U]));
        bufp->chgBit(oldp+272,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][3U]));
        bufp->chgBit(oldp+273,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][4U]));
        bufp->chgBit(oldp+274,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [0U][0U]));
        bufp->chgBit(oldp+275,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [0U][1U]));
        bufp->chgBit(oldp+276,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [0U][2U]));
        bufp->chgBit(oldp+277,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [0U][3U]));
        bufp->chgBit(oldp+278,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [1U][0U]));
        bufp->chgBit(oldp+279,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [1U][1U]));
        bufp->chgBit(oldp+280,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [1U][2U]));
        bufp->chgBit(oldp+281,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [1U][3U]));
        bufp->chgBit(oldp+282,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [2U][0U]));
        bufp->chgBit(oldp+283,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [2U][1U]));
        bufp->chgBit(oldp+284,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [2U][2U]));
        bufp->chgBit(oldp+285,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [2U][3U]));
        bufp->chgBit(oldp+286,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [3U][0U]));
        bufp->chgBit(oldp+287,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [3U][1U]));
        bufp->chgBit(oldp+288,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [3U][2U]));
        bufp->chgBit(oldp+289,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [3U][3U]));
        bufp->chgBit(oldp+290,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [4U][0U]));
        bufp->chgBit(oldp+291,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [4U][1U]));
        bufp->chgBit(oldp+292,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [4U][2U]));
        bufp->chgBit(oldp+293,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [4U][3U]));
        bufp->chgSData(oldp+294,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][0U]),16);
        bufp->chgSData(oldp+295,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [0U][0U]),16);
        bufp->chgSData(oldp+296,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+297,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+298,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+299,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+300,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+301,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+302,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][0U]));
        bufp->chgBit(oldp+303,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [0U][0U]));
        bufp->chgBit(oldp+304,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+305,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+306,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+307,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+308,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+309,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+310,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+311,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+313,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+314,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+316,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+318,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+319,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+320,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+322,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][1U]),16);
        bufp->chgSData(oldp+323,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [0U][1U]),16);
        bufp->chgSData(oldp+324,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+325,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+326,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+327,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+328,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+329,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+330,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][1U]));
        bufp->chgBit(oldp+331,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [0U][1U]));
        bufp->chgBit(oldp+332,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+333,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+334,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+335,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+336,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+337,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+338,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+339,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+341,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+342,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+344,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+346,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+347,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+348,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+350,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][2U]),16);
        bufp->chgSData(oldp+351,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [0U][2U]),16);
        bufp->chgSData(oldp+352,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+353,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+354,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+355,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+356,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+357,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+358,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][2U]));
        bufp->chgBit(oldp+359,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [0U][2U]));
        bufp->chgBit(oldp+360,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+361,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+362,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+363,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+364,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+365,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+366,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+367,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+369,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+370,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+372,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+374,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+375,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+376,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+378,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [0U][3U]),16);
        bufp->chgSData(oldp+379,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [0U][3U]),16);
        bufp->chgSData(oldp+380,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+381,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+382,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+383,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+384,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+385,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+386,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [0U][3U]));
        bufp->chgBit(oldp+387,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [0U][3U]));
        bufp->chgBit(oldp+388,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+389,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+390,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+391,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+392,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+393,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+394,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+395,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+397,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+398,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+400,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+402,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+403,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+404,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+406,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][0U]),16);
        bufp->chgSData(oldp+407,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [1U][0U]),16);
        bufp->chgSData(oldp+408,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+409,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+410,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+411,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+412,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+413,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+414,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][0U]));
        bufp->chgBit(oldp+415,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [1U][0U]));
        bufp->chgBit(oldp+416,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+417,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+418,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+419,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+420,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+421,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+422,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+423,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+425,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+426,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+428,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+430,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+431,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+432,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+434,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][1U]),16);
        bufp->chgSData(oldp+435,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [1U][1U]),16);
        bufp->chgSData(oldp+436,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+437,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+438,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+439,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+440,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+441,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+442,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][1U]));
        bufp->chgBit(oldp+443,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [1U][1U]));
        bufp->chgBit(oldp+444,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+445,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+446,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+447,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+448,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+449,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+450,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+451,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+453,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+454,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+456,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+458,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+459,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+460,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+462,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][2U]),16);
        bufp->chgSData(oldp+463,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [1U][2U]),16);
        bufp->chgSData(oldp+464,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+465,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+466,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+467,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+468,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+469,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+470,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][2U]));
        bufp->chgBit(oldp+471,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [1U][2U]));
        bufp->chgBit(oldp+472,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+473,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+474,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+475,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+476,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+477,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+478,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+479,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+481,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+482,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+484,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+486,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+487,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+488,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+490,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [1U][3U]),16);
        bufp->chgSData(oldp+491,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [1U][3U]),16);
        bufp->chgSData(oldp+492,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+493,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+494,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+495,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+496,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+497,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+498,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [1U][3U]));
        bufp->chgBit(oldp+499,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [1U][3U]));
        bufp->chgBit(oldp+500,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+501,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+502,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+503,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+504,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+505,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+506,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+507,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+509,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+510,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+512,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+514,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+515,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+516,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+518,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][0U]),16);
        bufp->chgSData(oldp+519,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [2U][0U]),16);
        bufp->chgSData(oldp+520,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+521,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+522,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+523,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+524,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+525,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+526,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][0U]));
        bufp->chgBit(oldp+527,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [2U][0U]));
        bufp->chgBit(oldp+528,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+529,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+530,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+531,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+532,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+533,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+534,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+535,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+537,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+538,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+540,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+542,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+543,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+544,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+546,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][1U]),16);
        bufp->chgSData(oldp+547,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [2U][1U]),16);
        bufp->chgSData(oldp+548,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+549,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+550,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+551,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+552,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+553,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+554,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][1U]));
        bufp->chgBit(oldp+555,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [2U][1U]));
        bufp->chgBit(oldp+556,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+557,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+558,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+559,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+560,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+561,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+562,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+563,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+565,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+566,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+568,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+570,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+571,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+572,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+574,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][2U]),16);
        bufp->chgSData(oldp+575,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [2U][2U]),16);
        bufp->chgSData(oldp+576,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+577,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+578,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+579,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+580,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+581,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+582,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][2U]));
        bufp->chgBit(oldp+583,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [2U][2U]));
        bufp->chgBit(oldp+584,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+585,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+586,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+587,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+588,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+589,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+590,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+591,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+593,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+594,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+596,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+598,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+599,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+600,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+602,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [2U][3U]),16);
        bufp->chgSData(oldp+603,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [2U][3U]),16);
        bufp->chgSData(oldp+604,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+605,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+606,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+607,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+608,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+609,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+610,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [2U][3U]));
        bufp->chgBit(oldp+611,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [2U][3U]));
        bufp->chgBit(oldp+612,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+613,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+614,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+615,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+616,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+617,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+618,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+619,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+621,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+622,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+624,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+626,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+627,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+628,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+630,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][0U]),16);
        bufp->chgSData(oldp+631,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [3U][0U]),16);
        bufp->chgSData(oldp+632,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+633,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+634,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+635,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+636,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+637,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+638,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][0U]));
        bufp->chgBit(oldp+639,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [3U][0U]));
        bufp->chgBit(oldp+640,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+641,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+642,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+643,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+644,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+645,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+646,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+647,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+649,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+650,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+652,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+654,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+655,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+656,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+658,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][1U]),16);
        bufp->chgSData(oldp+659,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [3U][1U]),16);
        bufp->chgSData(oldp+660,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+661,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+662,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+663,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+664,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+665,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+666,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][1U]));
        bufp->chgBit(oldp+667,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [3U][1U]));
        bufp->chgBit(oldp+668,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+669,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+670,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+671,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+672,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+673,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+674,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+675,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+677,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+678,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+680,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+682,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+683,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+684,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+686,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][2U]),16);
        bufp->chgSData(oldp+687,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [3U][2U]),16);
        bufp->chgSData(oldp+688,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+689,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+690,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+691,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+692,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+693,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+694,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][2U]));
        bufp->chgBit(oldp+695,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [3U][2U]));
        bufp->chgBit(oldp+696,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+697,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+698,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+699,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+700,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+701,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+702,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+703,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+705,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+706,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+708,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+710,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+711,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+712,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgSData(oldp+714,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                                 [3U][3U]),16);
        bufp->chgSData(oldp+715,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                                 [3U][3U]),16);
        bufp->chgSData(oldp+716,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg),16);
        bufp->chgSData(oldp+717,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg),16);
        bufp->chgIData(oldp+718,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next)),32);
        bufp->chgBit(oldp+719,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac));
        bufp->chgBit(oldp+720,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a));
        bufp->chgBit(oldp+721,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b));
        bufp->chgBit(oldp+722,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                               [3U][3U]));
        bufp->chgBit(oldp+723,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                               [3U][3U]));
        bufp->chgBit(oldp+724,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
        bufp->chgBit(oldp+725,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
        bufp->chgIData(oldp+726,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg),32);
        bufp->chgSData(oldp+727,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r),16);
        bufp->chgSData(oldp+728,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r),16);
        bufp->chgBit(oldp+729,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a));
        bufp->chgBit(oldp+730,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b));
        bufp->chgQData(oldp+731,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc),40);
        bufp->chgCData(oldp+733,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter),3);
        bufp->chgQData(oldp+734,((((QData)((IData)(
                                                   (0xffU 
                                                    & (- (IData)(
                                                                 (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                                  >> 0x1fU)))))) 
                                   << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))),40);
        bufp->chgQData(oldp+736,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i),40);
        bufp->chgBit(oldp+738,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgBit(oldp+739,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
        bufp->chgQData(oldp+740,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next),40);
        bufp->chgIData(oldp+742,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__i),32);
        bufp->chgIData(oldp+743,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0]),32);
        bufp->chgIData(oldp+744,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[1]),32);
        bufp->chgIData(oldp+745,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[2]),32);
        bufp->chgIData(oldp+746,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[3]),32);
        bufp->chgIData(oldp+747,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[4]),32);
        bufp->chgIData(oldp+748,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[5]),32);
        bufp->chgIData(oldp+749,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[6]),32);
        bufp->chgIData(oldp+750,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[7]),32);
        bufp->chgIData(oldp+751,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[8]),32);
        bufp->chgIData(oldp+752,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[9]),32);
        bufp->chgIData(oldp+753,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[10]),32);
        bufp->chgIData(oldp+754,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[11]),32);
        bufp->chgIData(oldp+755,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[12]),32);
        bufp->chgIData(oldp+756,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[13]),32);
        bufp->chgIData(oldp+757,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[14]),32);
        bufp->chgIData(oldp+758,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[15]),32);
        bufp->chgCData(oldp+759,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row1),4);
        bufp->chgCData(oldp+760,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row2),4);
        bufp->chgCData(oldp+761,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row3),4);
        bufp->chgCData(oldp+762,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row4),4);
    }
    bufp->chgBit(oldp+763,(vlSelfRef.mme_tb__DOT__clk));
    bufp->chgBit(oldp+764,(vlSelfRef.mme_tb__DOT__rst_n));
    bufp->chgBit(oldp+765,(vlSelfRef.mme_tb__DOT__flush_acc));
    bufp->chgBit(oldp+766,(vlSelfRef.mme_tb__DOT__feed_done));
    bufp->chgCData(oldp+767,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__next_state),2);
}

void Vmme_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_cleanup\n"); );
    // Init
    Vmme_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmme_tb___024root*>(voidSelf);
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
