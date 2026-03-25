// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vfifo_controller_tb__Syms.h"


VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_init_sub__TOP____024unit__0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_init_sub__TOP__0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_init_sub__TOP__0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("$unit", VerilatedTracePrefixType::SCOPE_MODULE);
    Vfifo_controller_tb___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("fifo_controller_tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+99,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"buf_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+9,0,"buf_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"buf_din",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"buf_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+11,0,"buf_valid_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+12+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+16,0,"fifo_out_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("fifo_out_ref", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+3+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+7,0,"feed_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buf_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+100,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+101,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+99,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"r_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+10,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+9,0,"ren",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"r_valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+102,0,"w_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+2,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+103,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("fifo_controller_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"buf_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+9,0,"buf_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"buffer_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+11,0,"buffer_in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+12+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+16,0,"fifo_out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+7,0,"feed_done",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_din", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+17+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("fifo_dout", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+21+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+25,0,"fifo_wen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+26,0,"fifo_ren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+27,0,"fifo_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+28,0,"fifo_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+29,0,"addr_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+30,0,"line_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+31,0,"col_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+32,0,"en_sig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+104,0,"en_sig_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+33,0,"inter_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+34,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+98,0,"next_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+35,0,"en_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("fifo_gen[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+105,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+36,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+37,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+39,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+40,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+42+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+46,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+47,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+48,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+49,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+105,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+51,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+53,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+54,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+56+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+60,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+61,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+62,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+63,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+105,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+64,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+65,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+66,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+67,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+68,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+69,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+70+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+74,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+75,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+76,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+77,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+105,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+97,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+78,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+79,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+81,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+82,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+84+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+88,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+89,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+90,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+91,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+92,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+106,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+106,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+93,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+94,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+95,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk7", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+96,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_init_sub__TOP____024unit__0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_init_sub__TOP____024unit__0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+107,0,"BUF_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+109,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"FIF_LINES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"FIF_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+110,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_init_top(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_init_top\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vfifo_controller_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vfifo_controller_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vfifo_controller_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_register(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_register\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vfifo_controller_tb___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vfifo_controller_tb___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vfifo_controller_tb___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vfifo_controller_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_const_0_sub_0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_const_0\n"); );
    // Init
    Vfifo_controller_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vfifo_controller_tb___024root*>(voidSelf);
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vfifo_controller_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_const_0_sub_0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_const_0_sub_0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+99,(1U),32);
    bufp->fullIData(oldp+100,(0x20U),32);
    bufp->fullIData(oldp+101,(0x400U),32);
    bufp->fullSData(oldp+102,(vlSelfRef.fifo_controller_tb__DOT__buf_inst__DOT__w_addr),10);
    bufp->fullBit(oldp+103,(vlSelfRef.fifo_controller_tb__DOT__buf_inst__DOT__wen));
    bufp->fullCData(oldp+104,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig_comb),4);
    bufp->fullIData(oldp+105,(4U),32);
    bufp->fullIData(oldp+106,(4U),32);
    bufp->fullIData(oldp+107,(0x400U),32);
    bufp->fullIData(oldp+108,(4U),32);
    bufp->fullIData(oldp+109,(0x10U),32);
    bufp->fullIData(oldp+110,(2U),32);
}

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_full_0_sub_0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_full_0\n"); );
    // Init
    Vfifo_controller_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vfifo_controller_tb___024root*>(voidSelf);
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vfifo_controller_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vfifo_controller_tb___024root__trace_full_0_sub_0(Vfifo_controller_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfifo_controller_tb___024root__trace_full_0_sub_0\n"); );
    Vfifo_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.fifo_controller_tb__DOT__rst_n));
    bufp->fullIData(oldp+2,(vlSelfRef.fifo_controller_tb__DOT__buf_din),32);
    bufp->fullSData(oldp+3,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[0]),16);
    bufp->fullSData(oldp+4,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[1]),16);
    bufp->fullSData(oldp+5,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[2]),16);
    bufp->fullSData(oldp+6,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_ref[3]),16);
    bufp->fullBit(oldp+7,(vlSelfRef.fifo_controller_tb__DOT__feed_done));
    bufp->fullSData(oldp+8,(vlSelfRef.fifo_controller_tb__DOT__buf_addr),10);
    bufp->fullBit(oldp+9,(vlSelfRef.fifo_controller_tb__DOT__buf_req));
    bufp->fullIData(oldp+10,(vlSelfRef.fifo_controller_tb__DOT__buf_out),32);
    bufp->fullBit(oldp+11,(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out));
    bufp->fullSData(oldp+12,(vlSelfRef.fifo_controller_tb__DOT__fifo_out[0]),16);
    bufp->fullSData(oldp+13,(vlSelfRef.fifo_controller_tb__DOT__fifo_out[1]),16);
    bufp->fullSData(oldp+14,(vlSelfRef.fifo_controller_tb__DOT__fifo_out[2]),16);
    bufp->fullSData(oldp+15,(vlSelfRef.fifo_controller_tb__DOT__fifo_out[3]),16);
    bufp->fullCData(oldp+16,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid),4);
    bufp->fullSData(oldp+17,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[0]),16);
    bufp->fullSData(oldp+18,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[1]),16);
    bufp->fullSData(oldp+19,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[2]),16);
    bufp->fullSData(oldp+20,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din[3]),16);
    bufp->fullSData(oldp+21,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[0]),16);
    bufp->fullSData(oldp+22,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[1]),16);
    bufp->fullSData(oldp+23,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[2]),16);
    bufp->fullSData(oldp+24,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout[3]),16);
    bufp->fullCData(oldp+25,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen),4);
    bufp->fullCData(oldp+26,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren),4);
    bufp->fullCData(oldp+27,(((((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count)) 
                                << 3U) | ((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count)) 
                                          << 2U)) | 
                              (((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count)) 
                                << 1U) | (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count))))),4);
    bufp->fullCData(oldp+28,(((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty) 
                                << 3U) | ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty) 
                                          << 2U)) | 
                              (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty) 
                                << 1U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty)))),4);
    bufp->fullSData(oldp+29,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg),10);
    bufp->fullBit(oldp+30,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr));
    bufp->fullCData(oldp+31,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr),2);
    bufp->fullCData(oldp+32,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig),4);
    bufp->fullCData(oldp+33,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr),2);
    bufp->fullCData(oldp+34,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state),2);
    bufp->fullCData(oldp+35,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr),3);
    bufp->fullSData(oldp+36,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                             [0U]),16);
    bufp->fullBit(oldp+37,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen))));
    bufp->fullBit(oldp+38,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren))));
    bufp->fullSData(oldp+39,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+40,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+41,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+42,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+43,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+44,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+45,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+46,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+47,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+48,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+49,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+50,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                             [1U]),16);
    bufp->fullBit(oldp+51,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                  >> 1U))));
    bufp->fullBit(oldp+52,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                  >> 1U))));
    bufp->fullSData(oldp+53,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+54,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+55,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+56,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+57,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+58,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+59,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+60,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+61,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+62,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+63,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+64,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                             [2U]),16);
    bufp->fullBit(oldp+65,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                  >> 2U))));
    bufp->fullBit(oldp+66,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                  >> 2U))));
    bufp->fullSData(oldp+67,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+68,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+69,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+70,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+71,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+72,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+73,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+74,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+75,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+76,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+77,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+78,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din
                             [3U]),16);
    bufp->fullBit(oldp+79,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen) 
                                  >> 3U))));
    bufp->fullBit(oldp+80,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren) 
                                  >> 3U))));
    bufp->fullSData(oldp+81,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+82,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+83,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+84,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+85,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+86,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+87,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+88,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+89,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+90,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+91,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+92,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k),32);
    bufp->fullIData(oldp+93,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+94,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+95,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__k),32);
    bufp->fullIData(oldp+96,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk7__DOT__i),32);
    bufp->fullBit(oldp+97,(vlSelfRef.fifo_controller_tb__DOT__clk));
    bufp->fullCData(oldp+98,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state),2);
}
