// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vpe_tb_simple__Syms.h"


VL_ATTR_COLD void Vpe_tb_simple___024root__trace_init_sub__TOP__0(Vpe_tb_simple___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root__trace_init_sub__TOP__0\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("pe_tb_simple", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+44,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"ACC_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"inA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+3,0,"inB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+12,0,"outA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+13,0,"outB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+14,0,"outS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+15,0,"out_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"flush_acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"in_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+6,0,"acc_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+46,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+47,0,"ACC_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+48,0,"OUT_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+3,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+12,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+13,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+14,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+15,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+16,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+8,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+18,0,"in_valid_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+19,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+21,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+23,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+49,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+51,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+25,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+26,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+27,0,"product_reg2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("ff1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+53,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+54,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+9,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+28,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+9,0,"din_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+28,0,"dout_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->pushPrefix("dff_rst_en_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+53,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+54,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+9,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+28,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->pushPrefix("dff_rst_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+53,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+54,0,"RST_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+41,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+28,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("ff2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+53,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+54,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+31,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+34,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+31,0,"din_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+34,0,"dout_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->pushPrefix("dff_rst_en_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+53,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+54,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+31,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+34,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->pushPrefix("dff_rst_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+53,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+54,0,"RST_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+40,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+37,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+34,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_init_top(Vpe_tb_simple___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root__trace_init_top\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpe_tb_simple___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vpe_tb_simple___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vpe_tb_simple___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vpe_tb_simple___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_register(Vpe_tb_simple___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root__trace_register\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vpe_tb_simple___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vpe_tb_simple___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vpe_tb_simple___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vpe_tb_simple___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_const_0_sub_0(Vpe_tb_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root__trace_const_0\n"); );
    // Init
    Vpe_tb_simple___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpe_tb_simple___024root*>(voidSelf);
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vpe_tb_simple___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_const_0_sub_0(Vpe_tb_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root__trace_const_0_sub_0\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    bufp->fullIData(oldp+44,(0x10U),32);
    bufp->fullIData(oldp+45,(0x28U),32);
    bufp->fullIData(oldp+46,(0x10U),32);
    bufp->fullIData(oldp+47,(0x28U),32);
    bufp->fullIData(oldp+48,(0x20U),32);
    bufp->fullQData(oldp+49,(0x7fffffffULL),40);
    bufp->fullQData(oldp+51,(0xff80000000ULL),40);
    bufp->fullIData(oldp+53,(0x41U),32);
    __Vtemp_1[0U] = 0U;
    __Vtemp_1[1U] = 0U;
    __Vtemp_1[2U] = 0U;
    bufp->fullWData(oldp+54,(__Vtemp_1),65);
    bufp->fullBit(oldp+57,(0U));
}

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_full_0_sub_0(Vpe_tb_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root__trace_full_0\n"); );
    // Init
    Vpe_tb_simple___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpe_tb_simple___024root*>(voidSelf);
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vpe_tb_simple___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vpe_tb_simple___024root__trace_full_0_sub_0(Vpe_tb_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_simple___024root__trace_full_0_sub_0\n"); );
    Vpe_tb_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_5;
    VlWide<3>/*95:0*/ __Vtemp_7;
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.pe_tb_simple__DOT__rst_n));
    bufp->fullSData(oldp+2,(vlSelfRef.pe_tb_simple__DOT__inA),16);
    bufp->fullSData(oldp+3,(vlSelfRef.pe_tb_simple__DOT__inB),16);
    bufp->fullBit(oldp+4,(vlSelfRef.pe_tb_simple__DOT__flush_acc));
    bufp->fullBit(oldp+5,(vlSelfRef.pe_tb_simple__DOT__in_valid));
    bufp->fullQData(oldp+6,(vlSelfRef.pe_tb_simple__DOT__acc_r),40);
    bufp->fullIData(oldp+8,(VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                        VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))),32);
    __Vtemp_1[0U] = (((IData)((((QData)((IData)((((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
                                                  << 0x10U) 
                                                 | (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))) 
                                << 0x20U) | (QData)((IData)(
                                                            VL_MULS_III(32, 
                                                                        VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                        VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB))))))) 
                      << 1U) | (IData)(vlSelfRef.pe_tb_simple__DOT__in_valid));
    __Vtemp_1[1U] = (((IData)((((QData)((IData)((((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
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
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               VL_MULS_III(32, 
                                                                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))))) 
                                            >> 0x20U)) 
                                   << 1U));
    __Vtemp_1[2U] = ((IData)(((((QData)((IData)((((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
                                                  << 0x10U) 
                                                 | (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))) 
                                << 0x20U) | (QData)((IData)(
                                                            VL_MULS_III(32, 
                                                                        VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                        VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))))) 
                              >> 0x20U)) >> 0x1fU);
    bufp->fullWData(oldp+9,(__Vtemp_1),65);
    bufp->fullSData(oldp+12,((0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U] 
                                          << 0xfU) 
                                         | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                            >> 0x11U)))),16);
    bufp->fullSData(oldp+13,((0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                                         >> 1U))),16);
    bufp->fullIData(oldp+14,(((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U] 
                               << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U] 
                                            >> 1U))),32);
    bufp->fullBit(oldp+15,((1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U])));
    bufp->fullQData(oldp+16,(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc),40);
    bufp->fullBit(oldp+18,((1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U])));
    bufp->fullQData(oldp+19,((((QData)((IData)((0xffU 
                                                & (- (IData)(
                                                             (1U 
                                                              & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U])))))) 
                               << 0x20U) | (QData)((IData)(
                                                           ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                             << 0x1fU) 
                                                            | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                                                               >> 1U)))))),40);
    bufp->fullQData(oldp+21,(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc_next),40);
    bufp->fullBit(oldp+23,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc_next)));
    bufp->fullBit(oldp+24,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc_next)));
    bufp->fullSData(oldp+25,((0xffffU & ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                          << 0xfU) 
                                         | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                            >> 0x11U)))),16);
    bufp->fullSData(oldp+26,((0xffffU & (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                         >> 1U))),16);
    bufp->fullIData(oldp+27,(((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                               << 0x1fU) | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                                            >> 1U))),32);
    bufp->fullWData(oldp+28,(vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i),65);
    __Vtemp_2[0U] = (((IData)((((QData)((IData)(((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                  << 0x1fU) 
                                                 | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                    >> 1U)))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc)))) 
                      << 1U) | (1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U]));
    __Vtemp_2[1U] = (((IData)((((QData)((IData)(((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                  << 0x1fU) 
                                                 | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                    >> 1U)))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc)))) 
                      >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                              ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                                << 0x1fU) 
                                                               | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                                  >> 1U)))) 
                                              << 0x20U) 
                                             | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc))) 
                                            >> 0x20U)) 
                                   << 1U));
    __Vtemp_2[2U] = ((IData)(((((QData)((IData)(((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                  << 0x1fU) 
                                                 | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                    >> 1U)))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc))) 
                              >> 0x20U)) >> 0x1fU);
    bufp->fullWData(oldp+31,(__Vtemp_2),65);
    bufp->fullWData(oldp+34,(vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i),65);
    if ((1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U])) {
        __Vtemp_5[0U] = (((IData)((((QData)((IData)(
                                                    ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                      << 0x1fU) 
                                                     | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                        >> 1U)))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc)))) 
                          << 1U) | (1U & vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U]));
        __Vtemp_5[1U] = (((IData)((((QData)((IData)(
                                                    ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                      << 0x1fU) 
                                                     | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                        >> 1U)))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc)))) 
                          >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                                  ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                                    << 0x1fU) 
                                                                   | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                                      >> 1U)))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc))) 
                                                >> 0x20U)) 
                                       << 1U));
        __Vtemp_5[2U] = ((IData)(((((QData)((IData)(
                                                    ((vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                      << 0x1fU) 
                                                     | (vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                        >> 1U)))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.pe_tb_simple__DOT__dut__DOT__acc))) 
                                  >> 0x20U)) >> 0x1fU);
    } else {
        __Vtemp_5[0U] = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[0U];
        __Vtemp_5[1U] = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[1U];
        __Vtemp_5[2U] = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff2__DOT__dout_i[2U];
    }
    bufp->fullWData(oldp+37,(__Vtemp_5),65);
    bufp->fullBit(oldp+40,(vlSelfRef.pe_tb_simple__DOT__clk));
    if (vlSelfRef.pe_tb_simple__DOT__in_valid) {
        __Vtemp_7[0U] = (((IData)((((QData)((IData)(
                                                    (((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
                                                      << 0x10U) 
                                                     | (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))) 
                                    << 0x20U) | (QData)((IData)(
                                                                VL_MULS_III(32, 
                                                                            VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                            VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB))))))) 
                          << 1U) | (IData)(vlSelfRef.pe_tb_simple__DOT__in_valid));
        __Vtemp_7[1U] = (((IData)((((QData)((IData)(
                                                    (((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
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
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   VL_MULS_III(32, 
                                                                               VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                               VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))))) 
                                                >> 0x20U)) 
                                       << 1U));
        __Vtemp_7[2U] = ((IData)(((((QData)((IData)(
                                                    (((IData)(vlSelfRef.pe_tb_simple__DOT__inA) 
                                                      << 0x10U) 
                                                     | (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))) 
                                    << 0x20U) | (QData)((IData)(
                                                                VL_MULS_III(32, 
                                                                            VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inA)), 
                                                                            VL_EXTENDS_II(32,16, (IData)(vlSelfRef.pe_tb_simple__DOT__inB)))))) 
                                  >> 0x20U)) >> 0x1fU);
    } else {
        __Vtemp_7[0U] = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[0U];
        __Vtemp_7[1U] = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[1U];
        __Vtemp_7[2U] = vlSelfRef.pe_tb_simple__DOT__dut__DOT__ff1__DOT__dout_i[2U];
    }
    bufp->fullWData(oldp+41,(__Vtemp_7),65);
}
