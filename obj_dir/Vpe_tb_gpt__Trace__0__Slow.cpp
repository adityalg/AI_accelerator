// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vpe_tb_gpt__Syms.h"


VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_init_sub__TOP__0(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_init_sub__TOP__0\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("pe_tb_gpt", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+61,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"ACC_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+63,0,"OUT_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"inA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+3,0,"inB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+15,0,"outA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+16,0,"outB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+17,0,"outS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+18,0,"out_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"flush_acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"in_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+6,0,"acc_ref",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+8,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+10,0,"product_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+64,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+66,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+68,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+69,0,"ACC_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+70,0,"OUT_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+3,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+15,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+16,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+17,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+18,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+19,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+20,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+21,0,"in_valid_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+22,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+24,0,"in_valid_r2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+25,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+27,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+42,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+43,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"in_range",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+45,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+47,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+64,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+66,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->pushPrefix("ff0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+71,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declQuad(c+72,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declQuad(c+11,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+29,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declQuad(c+13,0,"din_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declQuad(c+49,0,"dout_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->pushPrefix("dff_rst_en_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+71,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declQuad(c+72,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declQuad(c+13,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+49,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->pushPrefix("dff_rst_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+71,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declQuad(c+72,0,"RST_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+13,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declQuad(c+49,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("ff1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+75,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+76,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+31,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+34,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+37,0,"din_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+51,0,"dout_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->pushPrefix("dff_rst_en_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+75,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+76,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+37,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+51,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->pushPrefix("dff_rst_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+75,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+76,0,"RST_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+37,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declArray(c+51,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("ff2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+79,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declQuad(c+80,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->declQuad(c+57,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+40,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->declQuad(c+59,0,"din_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->declQuad(c+54,0,"dout_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->pushPrefix("dff_rst_en_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+79,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declQuad(c+80,0,"RESET_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->declQuad(c+59,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+54,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->pushPrefix("dff_rst_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+79,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declQuad(c+80,0,"RST_VAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->declBit(c+56,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+59,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->declQuad(c+54,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 40,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_init_top(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_init_top\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vpe_tb_gpt___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vpe_tb_gpt___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vpe_tb_gpt___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_register(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_register\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vpe_tb_gpt___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vpe_tb_gpt___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vpe_tb_gpt___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vpe_tb_gpt___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_const_0_sub_0(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_const_0\n"); );
    // Init
    Vpe_tb_gpt___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpe_tb_gpt___024root*>(voidSelf);
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vpe_tb_gpt___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_const_0_sub_0(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_const_0_sub_0\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    bufp->fullIData(oldp+61,(0x10U),32);
    bufp->fullIData(oldp+62,(0x28U),32);
    bufp->fullIData(oldp+63,(0x20U),32);
    bufp->fullQData(oldp+64,(0x7fffffffULL),40);
    bufp->fullQData(oldp+66,(0xff80000000ULL),40);
    bufp->fullIData(oldp+68,(0x10U),32);
    bufp->fullIData(oldp+69,(0x28U),32);
    bufp->fullIData(oldp+70,(0x20U),32);
    bufp->fullIData(oldp+71,(0x21U),32);
    bufp->fullQData(oldp+72,(0ULL),33);
    bufp->fullBit(oldp+74,(1U));
    bufp->fullIData(oldp+75,(0x41U),32);
    __Vtemp_1[0U] = 0U;
    __Vtemp_1[1U] = 0U;
    __Vtemp_1[2U] = 0U;
    bufp->fullWData(oldp+76,(__Vtemp_1),65);
    bufp->fullIData(oldp+79,(0x29U),32);
    bufp->fullQData(oldp+80,(0ULL),41);
}

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_full_0_sub_0(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_full_0\n"); );
    // Init
    Vpe_tb_gpt___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpe_tb_gpt___024root*>(voidSelf);
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vpe_tb_gpt___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vpe_tb_gpt___024root__trace_full_0_sub_0(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_full_0_sub_0\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_5;
    VlWide<3>/*95:0*/ __Vtemp_6;
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.pe_tb_gpt__DOT__rst_n));
    bufp->fullSData(oldp+2,(vlSelfRef.pe_tb_gpt__DOT__inA),16);
    bufp->fullSData(oldp+3,(vlSelfRef.pe_tb_gpt__DOT__inB),16);
    bufp->fullBit(oldp+4,(vlSelfRef.pe_tb_gpt__DOT__flush_acc));
    bufp->fullBit(oldp+5,(vlSelfRef.pe_tb_gpt__DOT__in_valid));
    bufp->fullQData(oldp+6,(vlSelfRef.pe_tb_gpt__DOT__acc_ref),40);
    bufp->fullQData(oldp+8,(vlSelfRef.pe_tb_gpt__DOT__product_ext),40);
    bufp->fullIData(oldp+10,(vlSelfRef.pe_tb_gpt__DOT__product_tmp),32);
    bufp->fullQData(oldp+11,((((QData)((IData)((((IData)(vlSelfRef.pe_tb_gpt__DOT__inA) 
                                                 << 0x10U) 
                                                | (IData)(vlSelfRef.pe_tb_gpt__DOT__inB)))) 
                               << 1U) | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__in_valid)))),33);
    bufp->fullQData(oldp+13,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0ULL : (((QData)((IData)(
                                                          (((IData)(vlSelfRef.pe_tb_gpt__DOT__inA) 
                                                            << 0x10U) 
                                                           | (IData)(vlSelfRef.pe_tb_gpt__DOT__inB)))) 
                                          << 1U) | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__in_valid))))),33);
    bufp->fullSData(oldp+15,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0U : (0xffffU & ((
                                                   vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                                   << 0xfU) 
                                                  | (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                     >> 0x11U))))),16);
    bufp->fullSData(oldp+16,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0U : (0xffffU & (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                  >> 1U)))),16);
    bufp->fullIData(oldp+17,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0U : (IData)((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i 
                                               >> 1U)))),32);
    bufp->fullBit(oldp+18,((1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                  & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i)))));
    bufp->fullSData(oldp+19,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0U : (0xffffU & (IData)(
                                                         (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                          >> 0x11U))))),16);
    bufp->fullSData(oldp+20,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0U : (0xffffU & (IData)(
                                                         (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                          >> 1U))))),16);
    bufp->fullBit(oldp+21,((1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                  & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i)))));
    bufp->fullIData(oldp+22,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                           ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                             ? 0U
                                                             : 
                                                            (0xffffU 
                                                             & (IData)(
                                                                       (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                        >> 0x11U))))), 
                                         VL_EXTENDS_II(32,16, 
                                                       ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                         ? 0U
                                                         : 
                                                        (0xffffU 
                                                         & (IData)(
                                                                   (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                    >> 1U))))))),32);
    bufp->fullIData(oldp+23,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0U : ((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                        << 0x1fU) | 
                                       (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                                        >> 1U)))),32);
    bufp->fullBit(oldp+24,((1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                  & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U]))));
    bufp->fullQData(oldp+25,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0ULL : (0xffffffffffULL 
                                         & (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i 
                                            >> 1U)))),40);
    bufp->fullQData(oldp+27,((((QData)((IData)((0xffU 
                                                & (- (IData)(
                                                             (1U 
                                                              & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                                                 & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U]))))))) 
                               << 0x20U) | (QData)((IData)(
                                                           ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                             ? 0U
                                                             : 
                                                            ((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                              << 0x1fU) 
                                                             | (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                                                                >> 1U))))))),40);
    bufp->fullQData(oldp+29,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0ULL : vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i)),33);
    __Vtemp_1[0U] = (((IData)((((QData)((IData)(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                  ? 0U
                                                  : (IData)(
                                                            (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                             >> 1U))))) 
                                << 0x20U) | (QData)((IData)(
                                                            VL_MULS_III(32, 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                      << 1U) | (1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                      & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i))));
    __Vtemp_1[1U] = (((IData)((((QData)((IData)(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                  ? 0U
                                                  : (IData)(
                                                            (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                             >> 1U))))) 
                                << 0x20U) | (QData)((IData)(
                                                            VL_MULS_III(32, 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                      >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                              ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                ? 0U
                                                                : (IData)(
                                                                          (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                           >> 1U))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               VL_MULS_III(32, 
                                                                           VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                           VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                                            >> 0x20U)) 
                                   << 1U));
    __Vtemp_1[2U] = ((IData)(((((QData)((IData)(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                  ? 0U
                                                  : (IData)(
                                                            (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                             >> 1U))))) 
                                << 0x20U) | (QData)((IData)(
                                                            VL_MULS_III(32, 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                              >> 0x20U)) >> 0x1fU);
    bufp->fullWData(oldp+31,(__Vtemp_1),65);
    if (vlSelfRef.pe_tb_gpt__DOT__flush_acc) {
        __Vtemp_3[0U] = 0U;
        __Vtemp_3[1U] = 0U;
        __Vtemp_3[2U] = 0U;
    } else {
        __Vtemp_3[0U] = vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U];
        __Vtemp_3[1U] = vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U];
        __Vtemp_3[2U] = vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[2U];
    }
    bufp->fullWData(oldp+34,(__Vtemp_3),65);
    __Vtemp_5[1U] = (((IData)((((QData)((IData)(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                  ? 0U
                                                  : (IData)(
                                                            (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                             >> 1U))))) 
                                << 0x20U) | (QData)((IData)(
                                                            VL_MULS_III(32, 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                        VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                      >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                              ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                ? 0U
                                                                : (IData)(
                                                                          (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                           >> 1U))))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               VL_MULS_III(32, 
                                                                           VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                           VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                                            >> 0x20U)) 
                                   << 1U));
    if (vlSelfRef.pe_tb_gpt__DOT__flush_acc) {
        __Vtemp_6[0U] = 0U;
        __Vtemp_6[1U] = 0U;
        __Vtemp_6[2U] = 0U;
    } else {
        __Vtemp_6[0U] = (((IData)((((QData)((IData)(
                                                    ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                      ? 0U
                                                      : (IData)(
                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                 >> 1U))))) 
                                    << 0x20U) | (QData)((IData)(
                                                                VL_MULS_III(32, 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                          << 1U) | (1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                          & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i))));
        __Vtemp_6[1U] = __Vtemp_5[1U];
        __Vtemp_6[2U] = ((IData)(((((QData)((IData)(
                                                    ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                      ? 0U
                                                      : (IData)(
                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                 >> 1U))))) 
                                    << 0x20U) | (QData)((IData)(
                                                                VL_MULS_III(32, 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                                  >> 0x20U)) >> 0x1fU);
    }
    bufp->fullWData(oldp+37,(__Vtemp_6),65);
    bufp->fullQData(oldp+40,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0ULL : vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i)),41);
    bufp->fullBit(oldp+42,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)));
    bufp->fullBit(oldp+43,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)));
    bufp->fullBit(oldp+44,((VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                            & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))));
    bufp->fullQData(oldp+45,(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i),40);
    bufp->fullQData(oldp+47,(((0x7fffffffULL & (- (QData)((IData)(
                                                                  VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                              | ((0xff80000000ULL & 
                                  (- (QData)((IData)(
                                                     VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                 | ((- (QData)((IData)(
                                                       (VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                        & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                    & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))),40);
    bufp->fullQData(oldp+49,(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i),33);
    bufp->fullWData(oldp+51,(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i),65);
    bufp->fullQData(oldp+54,(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i),41);
    bufp->fullBit(oldp+56,(vlSelfRef.pe_tb_gpt__DOT__clk));
    bufp->fullQData(oldp+57,((((0xfffffffeULL & ((- (QData)((IData)(
                                                                    VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                                 << 1U)) 
                               | ((0x1ff00000000ULL 
                                   & ((- (QData)((IData)(
                                                         VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                      << 1U)) | (((- (QData)((IData)(
                                                                     (VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                                      & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                                  & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                 << 1U))) 
                              | (QData)((IData)((1U 
                                                 & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                                    & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U])))))),41);
    bufp->fullQData(oldp+59,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                               ? 0ULL : (((0xfffffffeULL 
                                           & ((- (QData)((IData)(
                                                                 VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                              << 1U)) 
                                          | ((0x1ff00000000ULL 
                                              & ((- (QData)((IData)(
                                                                    VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                                 << 1U)) 
                                             | (((- (QData)((IData)(
                                                                    (VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                                     & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                                 & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                << 1U))) 
                                         | (QData)((IData)(
                                                           (1U 
                                                            & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                                               & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U]))))))),41);
}
