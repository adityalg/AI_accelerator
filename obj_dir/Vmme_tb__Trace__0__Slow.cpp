// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vmme_tb__Syms.h"


VL_ATTR_COLD void Vmme_tb___024root__trace_init_sub__TOP____024unit__0(Vmme_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vmme_tb___024root__trace_init_sub__TOP__0(Vmme_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_init_sub__TOP__0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("$unit", VerilatedTracePrefixType::SCOPE_MODULE);
    Vmme_tb___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("mme_tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+769,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"ibuf_a_raddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+2,0,"ibuf_a_ren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"ibuf_a_din",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"ibuf_a_rvalid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+770+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+774,0,"fifo_out_valid_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+5,0,"ibuf_b_raddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+6,0,"ibuf_b_ren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"ibuf_b_din",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+8,0,"ibuf_b_rvalid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+775+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+779,0,"fifo_out_valid_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+9,0,"outputbus1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"outputbus2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"outputbus3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"outputbus4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+13,0,"valid1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"valid2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"valid3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"valid4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+767,0,"feed_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("ibuf_a_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+780,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+781,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+769,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"r_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+3,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+2,0,"ren",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"r_valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+782,0,"w_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+783,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+784,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("ibuf_b_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+780,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+781,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+769,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"r_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+7,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+6,0,"ren",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"r_valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+785,0,"w_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+786,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+787,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("mme_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"ibuf_a_raddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+3,0,"ibuf_a_din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+2,0,"ibuf_a_ren",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+4,0,"ibuf_a_rvalid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"ibuf_b_raddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+7,0,"ibuf_b_din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+6,0,"ibuf_b_ren",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"ibuf_b_rvalid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"outputbus1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"outputbus2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"outputbus3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"outputbus4",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+13,0,"valid1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"valid2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"valid3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"valid4",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+767,0,"feed_done",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+17+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+21,0,"fifo_out_valid_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("fifo_out_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+22+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+26,0,"fifo_out_valid_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("fifo_controller_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"buf_addr_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+2,0,"buf_req_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"buffer_in_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"buffer_in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"buf_addr_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+6,0,"buf_req_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"buffer_in_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+8,0,"buffer_in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+17+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+21,0,"fifo_out_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("fifo_out_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+22+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+26,0,"fifo_out_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+767,0,"feed_done",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_din_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+27+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("fifo_dout_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+31+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+35,0,"fifo_wen_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+36,0,"fifo_ren_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+37,0,"fifo_full_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+38,0,"fifo_empty_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("fifo_din_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+39+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("fifo_dout_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+43+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+47,0,"fifo_wen_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+48,0,"fifo_ren_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+49,0,"fifo_full_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+50,0,"fifo_empty_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+51,0,"addr_reg_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+52,0,"addr_reg_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+53,0,"line_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+54,0,"col_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+55,0,"en_sig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+788,0,"en_sig_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+56,0,"inter_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+57,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+768,0,"next_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+58,0,"en_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("fifo_gen_a[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+59,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+60,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+61,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+62,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+63,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+65+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+69,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+70,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+71,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+72,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_a[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+73,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+74,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+76,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+77,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+79+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+83,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+84,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+85,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+86,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_a[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+87,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+88,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+90,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+91,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+93+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+97,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+98,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+99,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+100,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_a[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+101,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+102,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+103,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+104,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+105,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+106,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+107+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+111,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+112,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+113,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+114,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_b[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_l", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+115,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+116,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+117,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+118,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+119,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+121+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+125,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+126,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+127,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+128,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_b[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_l", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+129,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+130,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+131,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+133,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+134,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+135+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+139,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+140,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+141,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+142,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_b[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_l", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+144,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+145,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+146,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+147,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+148,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+149+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+153,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+154,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+155,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+156,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_b[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_l", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+789,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+157,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+158,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+159,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+160,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+161,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+162,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+163+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+167,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+168,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+169,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+170,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+171,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+790,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+790,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+172,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+173,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+174,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("pe4x4_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+21,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+26,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+175,0,"fifo_A0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+176,0,"fifo_A1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+177,0,"fifo_A2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+178,0,"fifo_A3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+179,0,"fifo_B0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+180,0,"fifo_B1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+181,0,"fifo_B2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+182,0,"fifo_B3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+9,0,"outputbus1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"outputbus2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"outputbus3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"outputbus4",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+13,0,"valid1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"valid2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"valid3",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"valid4",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("A", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+183,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+184,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+185,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+186,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+187,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+188,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+189,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+190,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+191,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+192,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+193,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+194,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+195,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+196,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+197,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+198,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+199,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+200,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+201,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+202,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("B_mat", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+203,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+204,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+205,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+206,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+207,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+208,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+209,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+210,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+211,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+212,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+213,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+214,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+215,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+216,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+217,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+218,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+219,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+220,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+221,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+222,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("S", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+223,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+224,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+225,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+226,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+227,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+228,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+229,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+230,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+231,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+232,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+233,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+234,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+235,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+236,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+237,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+238,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("valid", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+239,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+240,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+241,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+242,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+243,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+245,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+246,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+247,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+248,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+249,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+250,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+251,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+253,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+254,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("pass_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+255,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+256,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+257,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+258,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+259,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+260,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+261,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+262,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+263,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+264,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+265,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+266,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+268,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+269,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+270,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+271,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+272,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+273,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+274,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("pass_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+275,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+276,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+277,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+278,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+279,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+280,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+281,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+282,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+283,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+284,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+285,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+286,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+287,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+288,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+289,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+290,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+291,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+292,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+293,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+294,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("genblk1[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+295,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+296,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+297,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+298,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+299,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+300,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+301,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+302,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+303,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+304,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+297,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+298,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+305,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+306,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+307,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+308,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+309,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+310,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+311,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+312,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+314,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+315,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+317,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+319,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+320,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+300,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+321,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+323,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+324,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+325,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+326,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+327,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+328,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+329,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+330,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+331,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+332,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+325,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+326,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+333,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+334,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+335,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+336,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+337,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+338,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+339,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+340,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+342,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+343,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+345,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+347,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+348,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+328,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+349,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+351,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+352,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+353,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+354,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+355,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+356,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+357,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+358,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+359,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+360,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+353,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+354,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+361,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+362,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+363,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+364,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+365,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+366,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+367,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+368,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+370,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+371,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+373,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+375,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+376,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+356,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+377,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+379,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+380,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+381,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+382,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+383,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+384,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+385,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+386,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+387,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+388,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+381,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+382,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+389,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+390,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+391,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+392,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+393,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+394,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+395,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+396,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+398,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+399,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+401,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+403,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+404,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+384,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+405,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("genblk1[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+407,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+408,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+409,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+410,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+411,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+412,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+413,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+414,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+415,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+416,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+409,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+410,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+417,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+418,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+419,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+420,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+421,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+422,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+423,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+424,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+426,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+427,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+429,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+431,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+432,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+412,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+433,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+435,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+436,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+437,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+438,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+439,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+440,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+441,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+443,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+444,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+437,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+438,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+445,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+446,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+447,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+448,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+449,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+450,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+451,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+452,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+454,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+455,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+457,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+459,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+460,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+440,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+461,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+463,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+464,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+465,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+466,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+467,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+468,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+469,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+470,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+471,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+472,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+465,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+466,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+473,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+474,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+475,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+476,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+477,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+478,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+479,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+480,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+482,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+483,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+485,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+487,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+488,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+468,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+489,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+491,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+492,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+493,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+494,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+495,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+496,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+497,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+498,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+499,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+500,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+493,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+494,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+501,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+502,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+503,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+504,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+505,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+506,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+507,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+508,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+510,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+511,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+513,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+515,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+516,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+496,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+517,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("genblk1[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+519,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+520,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+521,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+522,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+523,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+524,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+525,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+526,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+527,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+528,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+521,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+522,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+529,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+530,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+531,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+532,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+533,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+534,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+535,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+536,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+538,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+539,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+541,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+543,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+544,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+524,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+545,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+547,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+548,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+549,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+550,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+551,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+552,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+553,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+554,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+555,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+556,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+549,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+550,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+557,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+558,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+559,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+560,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+561,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+562,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+563,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+564,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+566,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+567,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+569,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+571,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+572,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+552,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+573,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+575,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+576,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+577,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+578,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+579,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+580,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+581,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+582,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+583,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+584,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+577,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+578,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+585,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+586,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+587,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+588,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+589,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+590,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+591,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+592,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+594,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+595,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+597,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+599,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+600,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+580,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+601,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+603,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+604,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+605,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+606,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+607,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+608,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+609,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+610,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+611,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+612,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+605,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+606,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+613,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+614,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+615,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+616,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+617,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+618,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+619,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+620,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+622,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+623,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+625,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+627,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+628,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+608,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+629,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("genblk1[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+631,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+632,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+633,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+634,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+635,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+636,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+637,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+638,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+639,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+640,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+633,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+634,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+641,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+642,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+643,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+644,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+645,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+646,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+647,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+648,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+650,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+651,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+653,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+655,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+656,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+636,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+657,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+659,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+660,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+661,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+662,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+663,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+664,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+665,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+666,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+667,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+668,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+661,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+662,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+669,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+670,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+671,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+672,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+673,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+674,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+675,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+676,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+678,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+679,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+681,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+683,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+684,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+664,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+685,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+687,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+688,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+689,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+690,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+691,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+692,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+693,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+694,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+695,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+696,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+689,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+690,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+697,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+698,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+699,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+700,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+701,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+702,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+703,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+704,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+706,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+707,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+709,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+711,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+712,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+692,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+713,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("genblk1[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("PE", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+715,0,"inA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+716,0,"inB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+717,0,"outA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+718,0,"outB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+719,0,"outS",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+720,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+721,0,"pass_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+722,0,"pass_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+766,0,"flush_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+723,0,"in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+724,0,"in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+717,0,"inA_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+718,0,"inB_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+725,0,"in_valid_r_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+726,0,"in_valid_r_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+727,0,"product_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+728,0,"outA_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+729,0,"outB_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+730,0,"in_valid_r2_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+731,0,"in_valid_r2_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+732,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+734,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declQuad(c+735,0,"product_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+737,0,"acc_next_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+791,0,"OUT_MAX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+793,0,"OUT_MIN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+739,0,"overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+740,0,"underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+720,0,"last_mac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+741,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("obuf_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+764,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+765,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"outputbus1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"outputbus2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"outputbus3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"outputbus4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+13,0,"valid1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"valid2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"valid3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"valid4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+795,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+796,0,"BLOCK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+743,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+744+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+760,0,"counter_row1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+761,0,"counter_row2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+762,0,"counter_row3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+763,0,"counter_row4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vmme_tb___024root__trace_init_sub__TOP____024unit__0(Vmme_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_init_sub__TOP____024unit__0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+797,0,"BUF_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+798,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+795,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+796,0,"OUT_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+799,0,"ACC_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+798,0,"FIF_LINES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+798,0,"FIF_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+800,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void Vmme_tb___024root__trace_init_top(Vmme_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_init_top\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmme_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vmme_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vmme_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vmme_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vmme_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vmme_tb___024root__trace_register(Vmme_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_register\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vmme_tb___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vmme_tb___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vmme_tb___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vmme_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vmme_tb___024root__trace_const_0_sub_0(Vmme_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vmme_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_const_0\n"); );
    // Init
    Vmme_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmme_tb___024root*>(voidSelf);
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vmme_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vmme_tb___024root__trace_const_0_sub_0(Vmme_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_const_0_sub_0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+769,(1U),32);
    bufp->fullSData(oldp+770,(vlSelfRef.mme_tb__DOT__fifo_out_a[0]),16);
    bufp->fullSData(oldp+771,(vlSelfRef.mme_tb__DOT__fifo_out_a[1]),16);
    bufp->fullSData(oldp+772,(vlSelfRef.mme_tb__DOT__fifo_out_a[2]),16);
    bufp->fullSData(oldp+773,(vlSelfRef.mme_tb__DOT__fifo_out_a[3]),16);
    bufp->fullCData(oldp+774,(vlSelfRef.mme_tb__DOT__fifo_out_valid_a),4);
    bufp->fullSData(oldp+775,(vlSelfRef.mme_tb__DOT__fifo_out_b[0]),16);
    bufp->fullSData(oldp+776,(vlSelfRef.mme_tb__DOT__fifo_out_b[1]),16);
    bufp->fullSData(oldp+777,(vlSelfRef.mme_tb__DOT__fifo_out_b[2]),16);
    bufp->fullSData(oldp+778,(vlSelfRef.mme_tb__DOT__fifo_out_b[3]),16);
    bufp->fullCData(oldp+779,(vlSelfRef.mme_tb__DOT__fifo_out_valid_b),4);
    bufp->fullIData(oldp+780,(0x20U),32);
    bufp->fullIData(oldp+781,(0x400U),32);
    bufp->fullSData(oldp+782,(vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__w_addr),10);
    bufp->fullIData(oldp+783,(vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__din),32);
    bufp->fullBit(oldp+784,(vlSelfRef.mme_tb__DOT__ibuf_a_inst__DOT__wen));
    bufp->fullSData(oldp+785,(vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__w_addr),10);
    bufp->fullIData(oldp+786,(vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__din),32);
    bufp->fullBit(oldp+787,(vlSelfRef.mme_tb__DOT__ibuf_b_inst__DOT__wen));
    bufp->fullCData(oldp+788,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig_comb),4);
    bufp->fullIData(oldp+789,(4U),32);
    bufp->fullIData(oldp+790,(4U),32);
    bufp->fullQData(oldp+791,(0x7fffffffULL),40);
    bufp->fullQData(oldp+793,(0xff80000000ULL),40);
    bufp->fullIData(oldp+795,(0x10U),32);
    bufp->fullIData(oldp+796,(0x20U),32);
    bufp->fullIData(oldp+797,(0x400U),32);
    bufp->fullIData(oldp+798,(4U),32);
    bufp->fullIData(oldp+799,(0x28U),32);
    bufp->fullIData(oldp+800,(2U),32);
}

VL_ATTR_COLD void Vmme_tb___024root__trace_full_0_sub_0(Vmme_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vmme_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_full_0\n"); );
    // Init
    Vmme_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmme_tb___024root*>(voidSelf);
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vmme_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vmme_tb___024root__trace_full_0_sub_0(Vmme_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmme_tb___024root__trace_full_0_sub_0\n"); );
    Vmme_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullSData(oldp+1,(vlSelfRef.mme_tb__DOT__ibuf_a_raddr),10);
    bufp->fullBit(oldp+2,(vlSelfRef.mme_tb__DOT__ibuf_a_ren));
    bufp->fullIData(oldp+3,(vlSelfRef.mme_tb__DOT__ibuf_a_din),32);
    bufp->fullBit(oldp+4,(vlSelfRef.mme_tb__DOT__ibuf_a_rvalid));
    bufp->fullSData(oldp+5,(vlSelfRef.mme_tb__DOT__ibuf_b_raddr),10);
    bufp->fullBit(oldp+6,(vlSelfRef.mme_tb__DOT__ibuf_b_ren));
    bufp->fullIData(oldp+7,(vlSelfRef.mme_tb__DOT__ibuf_b_din),32);
    bufp->fullBit(oldp+8,(vlSelfRef.mme_tb__DOT__ibuf_b_rvalid));
    bufp->fullIData(oldp+9,(vlSelfRef.mme_tb__DOT__outputbus1),32);
    bufp->fullIData(oldp+10,(vlSelfRef.mme_tb__DOT__outputbus2),32);
    bufp->fullIData(oldp+11,(vlSelfRef.mme_tb__DOT__outputbus3),32);
    bufp->fullIData(oldp+12,(vlSelfRef.mme_tb__DOT__outputbus4),32);
    bufp->fullBit(oldp+13,(vlSelfRef.mme_tb__DOT__valid1));
    bufp->fullBit(oldp+14,(vlSelfRef.mme_tb__DOT__valid2));
    bufp->fullBit(oldp+15,(vlSelfRef.mme_tb__DOT__valid3));
    bufp->fullBit(oldp+16,(vlSelfRef.mme_tb__DOT__valid4));
    bufp->fullSData(oldp+17,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[0]),16);
    bufp->fullSData(oldp+18,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[1]),16);
    bufp->fullSData(oldp+19,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[2]),16);
    bufp->fullSData(oldp+20,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a[3]),16);
    bufp->fullCData(oldp+21,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_a),4);
    bufp->fullSData(oldp+22,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[0]),16);
    bufp->fullSData(oldp+23,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[1]),16);
    bufp->fullSData(oldp+24,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[2]),16);
    bufp->fullSData(oldp+25,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b[3]),16);
    bufp->fullCData(oldp+26,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_valid_b),4);
    bufp->fullSData(oldp+27,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[0]),16);
    bufp->fullSData(oldp+28,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[1]),16);
    bufp->fullSData(oldp+29,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[2]),16);
    bufp->fullSData(oldp+30,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a[3]),16);
    bufp->fullSData(oldp+31,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[0]),16);
    bufp->fullSData(oldp+32,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[1]),16);
    bufp->fullSData(oldp+33,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[2]),16);
    bufp->fullSData(oldp+34,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_a[3]),16);
    bufp->fullCData(oldp+35,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a),4);
    bufp->fullCData(oldp+36,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a),4);
    bufp->fullCData(oldp+37,(((((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count)) 
                                << 3U) | ((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count)) 
                                          << 2U)) | 
                              (((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count)) 
                                << 1U) | (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))))),4);
    bufp->fullCData(oldp+38,(((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty) 
                                << 3U) | ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty) 
                                          << 2U)) | 
                              (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty) 
                                << 1U) | (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__)))),4);
    bufp->fullSData(oldp+39,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[0]),16);
    bufp->fullSData(oldp+40,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[1]),16);
    bufp->fullSData(oldp+41,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[2]),16);
    bufp->fullSData(oldp+42,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b[3]),16);
    bufp->fullSData(oldp+43,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[0]),16);
    bufp->fullSData(oldp+44,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[1]),16);
    bufp->fullSData(oldp+45,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[2]),16);
    bufp->fullSData(oldp+46,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_dout_b[3]),16);
    bufp->fullCData(oldp+47,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b),4);
    bufp->fullCData(oldp+48,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b),4);
    bufp->fullCData(oldp+49,(((((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count)) 
                                << 3U) | ((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count)) 
                                          << 2U)) | 
                              (((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count)) 
                                << 1U) | (4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))))),4);
    bufp->fullCData(oldp+50,(((((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty) 
                                << 3U) | ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty) 
                                          << 2U)) | 
                              (((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty) 
                                << 1U) | (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__)))),4);
    bufp->fullSData(oldp+51,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_a),10);
    bufp->fullSData(oldp+52,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__addr_reg_b),10);
    bufp->fullBit(oldp+53,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__line_ctr));
    bufp->fullCData(oldp+54,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__col_ctr),2);
    bufp->fullCData(oldp+55,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_sig),4);
    bufp->fullCData(oldp+56,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__inter_ctr),2);
    bufp->fullCData(oldp+57,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__state),2);
    bufp->fullCData(oldp+58,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__en_ctr),3);
    bufp->fullSData(oldp+59,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                             [0U]),16);
    bufp->fullBit(oldp+60,((1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a))));
    bufp->fullBit(oldp+61,((1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a))));
    bufp->fullSData(oldp+62,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+63,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+64,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__));
    bufp->fullSData(oldp+65,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+66,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+67,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+68,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+69,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+70,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+71,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+72,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+73,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                             [1U]),16);
    bufp->fullBit(oldp+74,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                  >> 1U))));
    bufp->fullBit(oldp+75,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                  >> 1U))));
    bufp->fullSData(oldp+76,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+77,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+78,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+79,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+80,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+81,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+82,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+83,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+84,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+85,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+86,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+87,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                             [2U]),16);
    bufp->fullBit(oldp+88,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                  >> 2U))));
    bufp->fullBit(oldp+89,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                  >> 2U))));
    bufp->fullSData(oldp+90,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+91,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+92,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+93,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+94,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+95,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+96,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+97,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+98,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+99,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+100,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+101,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_a
                              [3U]),16);
    bufp->fullBit(oldp+102,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                   >> 3U))));
    bufp->fullBit(oldp+103,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                   >> 3U))));
    bufp->fullSData(oldp+104,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+105,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+106,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+107,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+108,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+109,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+110,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+111,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+112,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+113,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+114,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+115,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                              [0U]),16);
    bufp->fullBit(oldp+116,((1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b))));
    bufp->fullBit(oldp+117,((1U & (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b))));
    bufp->fullSData(oldp+118,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out),16);
    bufp->fullBit(oldp+119,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))));
    bufp->fullBit(oldp+120,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__));
    bufp->fullSData(oldp+121,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[0]),16);
    bufp->fullSData(oldp+122,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[1]),16);
    bufp->fullSData(oldp+123,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[2]),16);
    bufp->fullSData(oldp+124,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[3]),16);
    bufp->fullCData(oldp+125,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head),2);
    bufp->fullCData(oldp+126,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail),2);
    bufp->fullCData(oldp+127,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count),3);
    bufp->fullIData(oldp+128,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+129,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                              [1U]),16);
    bufp->fullBit(oldp+130,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                   >> 1U))));
    bufp->fullBit(oldp+131,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                   >> 1U))));
    bufp->fullSData(oldp+132,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out),16);
    bufp->fullBit(oldp+133,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count))));
    bufp->fullBit(oldp+134,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty));
    bufp->fullSData(oldp+135,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[0]),16);
    bufp->fullSData(oldp+136,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[1]),16);
    bufp->fullSData(oldp+137,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[2]),16);
    bufp->fullSData(oldp+138,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[3]),16);
    bufp->fullCData(oldp+139,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head),2);
    bufp->fullCData(oldp+140,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail),2);
    bufp->fullCData(oldp+141,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count),3);
    bufp->fullIData(oldp+142,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+143,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                              [2U]),16);
    bufp->fullBit(oldp+144,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                   >> 2U))));
    bufp->fullBit(oldp+145,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                   >> 2U))));
    bufp->fullSData(oldp+146,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out),16);
    bufp->fullBit(oldp+147,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count))));
    bufp->fullBit(oldp+148,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty));
    bufp->fullSData(oldp+149,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[0]),16);
    bufp->fullSData(oldp+150,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[1]),16);
    bufp->fullSData(oldp+151,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[2]),16);
    bufp->fullSData(oldp+152,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[3]),16);
    bufp->fullCData(oldp+153,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head),2);
    bufp->fullCData(oldp+154,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail),2);
    bufp->fullCData(oldp+155,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count),3);
    bufp->fullIData(oldp+156,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+157,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_din_b
                              [3U]),16);
    bufp->fullBit(oldp+158,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                   >> 3U))));
    bufp->fullBit(oldp+159,((1U & ((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                   >> 3U))));
    bufp->fullSData(oldp+160,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out),16);
    bufp->fullBit(oldp+161,((4U == (IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count))));
    bufp->fullBit(oldp+162,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty));
    bufp->fullSData(oldp+163,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[0]),16);
    bufp->fullSData(oldp+164,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[1]),16);
    bufp->fullSData(oldp+165,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[2]),16);
    bufp->fullSData(oldp+166,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[3]),16);
    bufp->fullCData(oldp+167,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head),2);
    bufp->fullCData(oldp+168,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail),2);
    bufp->fullCData(oldp+169,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count),3);
    bufp->fullIData(oldp+170,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+171,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k),32);
    bufp->fullIData(oldp+172,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+173,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+174,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__i),32);
    bufp->fullSData(oldp+175,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
                              [0U]),16);
    bufp->fullSData(oldp+176,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
                              [1U]),16);
    bufp->fullSData(oldp+177,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
                              [2U]),16);
    bufp->fullSData(oldp+178,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_a
                              [3U]),16);
    bufp->fullSData(oldp+179,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
                              [0U]),16);
    bufp->fullSData(oldp+180,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
                              [1U]),16);
    bufp->fullSData(oldp+181,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
                              [2U]),16);
    bufp->fullSData(oldp+182,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_out_b
                              [3U]),16);
    bufp->fullSData(oldp+183,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][0U]),16);
    bufp->fullSData(oldp+184,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][1U]),16);
    bufp->fullSData(oldp+185,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][2U]),16);
    bufp->fullSData(oldp+186,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][3U]),16);
    bufp->fullSData(oldp+187,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][4U]),16);
    bufp->fullSData(oldp+188,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][0U]),16);
    bufp->fullSData(oldp+189,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][1U]),16);
    bufp->fullSData(oldp+190,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][2U]),16);
    bufp->fullSData(oldp+191,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][3U]),16);
    bufp->fullSData(oldp+192,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][4U]),16);
    bufp->fullSData(oldp+193,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][0U]),16);
    bufp->fullSData(oldp+194,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][1U]),16);
    bufp->fullSData(oldp+195,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][2U]),16);
    bufp->fullSData(oldp+196,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][3U]),16);
    bufp->fullSData(oldp+197,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][4U]),16);
    bufp->fullSData(oldp+198,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][0U]),16);
    bufp->fullSData(oldp+199,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][1U]),16);
    bufp->fullSData(oldp+200,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][2U]),16);
    bufp->fullSData(oldp+201,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][3U]),16);
    bufp->fullSData(oldp+202,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][4U]),16);
    bufp->fullSData(oldp+203,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [0U][0U]),16);
    bufp->fullSData(oldp+204,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [0U][1U]),16);
    bufp->fullSData(oldp+205,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [0U][2U]),16);
    bufp->fullSData(oldp+206,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [0U][3U]),16);
    bufp->fullSData(oldp+207,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [1U][0U]),16);
    bufp->fullSData(oldp+208,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [1U][1U]),16);
    bufp->fullSData(oldp+209,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [1U][2U]),16);
    bufp->fullSData(oldp+210,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [1U][3U]),16);
    bufp->fullSData(oldp+211,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [2U][0U]),16);
    bufp->fullSData(oldp+212,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [2U][1U]),16);
    bufp->fullSData(oldp+213,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [2U][2U]),16);
    bufp->fullSData(oldp+214,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [2U][3U]),16);
    bufp->fullSData(oldp+215,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [3U][0U]),16);
    bufp->fullSData(oldp+216,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [3U][1U]),16);
    bufp->fullSData(oldp+217,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [3U][2U]),16);
    bufp->fullSData(oldp+218,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [3U][3U]),16);
    bufp->fullSData(oldp+219,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [4U][0U]),16);
    bufp->fullSData(oldp+220,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [4U][1U]),16);
    bufp->fullSData(oldp+221,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [4U][2U]),16);
    bufp->fullSData(oldp+222,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [4U][3U]),16);
    bufp->fullIData(oldp+223,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [0U][0U]),32);
    bufp->fullIData(oldp+224,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [0U][1U]),32);
    bufp->fullIData(oldp+225,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [0U][2U]),32);
    bufp->fullIData(oldp+226,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [0U][3U]),32);
    bufp->fullIData(oldp+227,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [1U][0U]),32);
    bufp->fullIData(oldp+228,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [1U][1U]),32);
    bufp->fullIData(oldp+229,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [1U][2U]),32);
    bufp->fullIData(oldp+230,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [1U][3U]),32);
    bufp->fullIData(oldp+231,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [2U][0U]),32);
    bufp->fullIData(oldp+232,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [2U][1U]),32);
    bufp->fullIData(oldp+233,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [2U][2U]),32);
    bufp->fullIData(oldp+234,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [2U][3U]),32);
    bufp->fullIData(oldp+235,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [3U][0U]),32);
    bufp->fullIData(oldp+236,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [3U][1U]),32);
    bufp->fullIData(oldp+237,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [3U][2U]),32);
    bufp->fullIData(oldp+238,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__S
                              [3U][3U]),32);
    bufp->fullBit(oldp+239,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [0U][0U]));
    bufp->fullBit(oldp+240,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [0U][1U]));
    bufp->fullBit(oldp+241,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [0U][2U]));
    bufp->fullBit(oldp+242,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [0U][3U]));
    bufp->fullBit(oldp+243,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [1U][0U]));
    bufp->fullBit(oldp+244,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [1U][1U]));
    bufp->fullBit(oldp+245,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [1U][2U]));
    bufp->fullBit(oldp+246,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [1U][3U]));
    bufp->fullBit(oldp+247,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [2U][0U]));
    bufp->fullBit(oldp+248,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [2U][1U]));
    bufp->fullBit(oldp+249,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [2U][2U]));
    bufp->fullBit(oldp+250,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [2U][3U]));
    bufp->fullBit(oldp+251,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [3U][0U]));
    bufp->fullBit(oldp+252,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [3U][1U]));
    bufp->fullBit(oldp+253,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [3U][2U]));
    bufp->fullBit(oldp+254,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__valid
                            [3U][3U]));
    bufp->fullBit(oldp+255,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][0U]));
    bufp->fullBit(oldp+256,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][1U]));
    bufp->fullBit(oldp+257,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][2U]));
    bufp->fullBit(oldp+258,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][3U]));
    bufp->fullBit(oldp+259,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][4U]));
    bufp->fullBit(oldp+260,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][0U]));
    bufp->fullBit(oldp+261,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][1U]));
    bufp->fullBit(oldp+262,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][2U]));
    bufp->fullBit(oldp+263,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][3U]));
    bufp->fullBit(oldp+264,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][4U]));
    bufp->fullBit(oldp+265,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][0U]));
    bufp->fullBit(oldp+266,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][1U]));
    bufp->fullBit(oldp+267,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][2U]));
    bufp->fullBit(oldp+268,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][3U]));
    bufp->fullBit(oldp+269,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][4U]));
    bufp->fullBit(oldp+270,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][0U]));
    bufp->fullBit(oldp+271,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][1U]));
    bufp->fullBit(oldp+272,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][2U]));
    bufp->fullBit(oldp+273,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][3U]));
    bufp->fullBit(oldp+274,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][4U]));
    bufp->fullBit(oldp+275,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [0U][0U]));
    bufp->fullBit(oldp+276,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [0U][1U]));
    bufp->fullBit(oldp+277,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [0U][2U]));
    bufp->fullBit(oldp+278,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [0U][3U]));
    bufp->fullBit(oldp+279,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [1U][0U]));
    bufp->fullBit(oldp+280,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [1U][1U]));
    bufp->fullBit(oldp+281,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [1U][2U]));
    bufp->fullBit(oldp+282,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [1U][3U]));
    bufp->fullBit(oldp+283,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [2U][0U]));
    bufp->fullBit(oldp+284,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [2U][1U]));
    bufp->fullBit(oldp+285,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [2U][2U]));
    bufp->fullBit(oldp+286,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [2U][3U]));
    bufp->fullBit(oldp+287,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [3U][0U]));
    bufp->fullBit(oldp+288,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [3U][1U]));
    bufp->fullBit(oldp+289,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [3U][2U]));
    bufp->fullBit(oldp+290,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [3U][3U]));
    bufp->fullBit(oldp+291,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [4U][0U]));
    bufp->fullBit(oldp+292,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [4U][1U]));
    bufp->fullBit(oldp+293,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [4U][2U]));
    bufp->fullBit(oldp+294,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [4U][3U]));
    bufp->fullSData(oldp+295,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][0U]),16);
    bufp->fullSData(oldp+296,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [0U][0U]),16);
    bufp->fullSData(oldp+297,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+298,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+299,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+300,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+301,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+302,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+303,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][0U]));
    bufp->fullBit(oldp+304,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [0U][0U]));
    bufp->fullBit(oldp+305,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+306,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+307,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+308,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+309,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+310,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+311,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+312,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+314,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+315,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+317,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+319,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+320,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+321,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+323,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][1U]),16);
    bufp->fullSData(oldp+324,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [0U][1U]),16);
    bufp->fullSData(oldp+325,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+326,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+327,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+328,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+329,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+330,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+331,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][1U]));
    bufp->fullBit(oldp+332,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [0U][1U]));
    bufp->fullBit(oldp+333,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+334,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+335,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+336,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+337,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+338,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+339,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+340,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+342,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+343,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+345,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+347,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+348,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+349,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+351,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][2U]),16);
    bufp->fullSData(oldp+352,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [0U][2U]),16);
    bufp->fullSData(oldp+353,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+354,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+355,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+356,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+357,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+358,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+359,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][2U]));
    bufp->fullBit(oldp+360,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [0U][2U]));
    bufp->fullBit(oldp+361,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+362,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+363,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+364,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+365,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+366,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+367,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+368,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+370,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+371,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+373,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+375,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+376,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+377,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+379,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [0U][3U]),16);
    bufp->fullSData(oldp+380,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [0U][3U]),16);
    bufp->fullSData(oldp+381,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+382,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+383,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+384,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+385,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+386,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+387,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [0U][3U]));
    bufp->fullBit(oldp+388,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [0U][3U]));
    bufp->fullBit(oldp+389,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+390,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+391,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+392,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+393,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+394,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+395,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+396,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+398,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+399,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+401,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+403,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+404,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+405,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__0__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+407,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][0U]),16);
    bufp->fullSData(oldp+408,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [1U][0U]),16);
    bufp->fullSData(oldp+409,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+410,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+411,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+412,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+413,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+414,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+415,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][0U]));
    bufp->fullBit(oldp+416,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [1U][0U]));
    bufp->fullBit(oldp+417,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+418,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+419,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+420,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+421,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+422,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+423,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+424,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+426,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+427,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+429,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+431,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+432,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+433,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+435,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][1U]),16);
    bufp->fullSData(oldp+436,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [1U][1U]),16);
    bufp->fullSData(oldp+437,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+438,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+439,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+440,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+441,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+442,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+443,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][1U]));
    bufp->fullBit(oldp+444,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [1U][1U]));
    bufp->fullBit(oldp+445,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+446,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+447,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+448,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+449,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+450,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+451,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+452,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+454,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+455,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+457,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+459,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+460,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+461,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+463,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][2U]),16);
    bufp->fullSData(oldp+464,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [1U][2U]),16);
    bufp->fullSData(oldp+465,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+466,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+467,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+468,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+469,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+470,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+471,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][2U]));
    bufp->fullBit(oldp+472,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [1U][2U]));
    bufp->fullBit(oldp+473,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+474,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+475,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+476,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+477,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+478,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+479,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+480,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+482,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+483,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+485,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+487,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+488,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+489,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+491,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [1U][3U]),16);
    bufp->fullSData(oldp+492,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [1U][3U]),16);
    bufp->fullSData(oldp+493,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+494,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+495,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+496,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+497,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+498,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+499,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [1U][3U]));
    bufp->fullBit(oldp+500,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [1U][3U]));
    bufp->fullBit(oldp+501,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+502,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+503,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+504,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+505,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+506,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+507,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+508,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+510,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+511,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+513,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+515,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+516,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+517,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__1__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+519,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][0U]),16);
    bufp->fullSData(oldp+520,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [2U][0U]),16);
    bufp->fullSData(oldp+521,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+522,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+523,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+524,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+525,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+526,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+527,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][0U]));
    bufp->fullBit(oldp+528,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [2U][0U]));
    bufp->fullBit(oldp+529,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+530,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+531,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+532,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+533,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+534,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+535,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+536,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+538,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+539,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+541,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+543,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+544,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+545,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+547,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][1U]),16);
    bufp->fullSData(oldp+548,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [2U][1U]),16);
    bufp->fullSData(oldp+549,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+550,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+551,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+552,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+553,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+554,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+555,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][1U]));
    bufp->fullBit(oldp+556,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [2U][1U]));
    bufp->fullBit(oldp+557,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+558,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+559,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+560,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+561,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+562,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+563,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+564,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+566,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+567,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+569,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+571,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+572,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+573,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+575,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][2U]),16);
    bufp->fullSData(oldp+576,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [2U][2U]),16);
    bufp->fullSData(oldp+577,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+578,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+579,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+580,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+581,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+582,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+583,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][2U]));
    bufp->fullBit(oldp+584,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [2U][2U]));
    bufp->fullBit(oldp+585,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+586,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+587,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+588,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+589,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+590,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+591,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+592,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+594,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+595,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+597,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+599,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+600,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+601,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+603,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [2U][3U]),16);
    bufp->fullSData(oldp+604,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [2U][3U]),16);
    bufp->fullSData(oldp+605,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+606,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+607,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+608,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+609,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+610,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+611,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [2U][3U]));
    bufp->fullBit(oldp+612,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [2U][3U]));
    bufp->fullBit(oldp+613,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+614,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+615,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+616,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+617,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+618,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+619,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+620,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+622,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+623,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+625,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+627,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+628,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+629,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__2__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+631,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][0U]),16);
    bufp->fullSData(oldp+632,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [3U][0U]),16);
    bufp->fullSData(oldp+633,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+634,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+635,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+636,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+637,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+638,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+639,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][0U]));
    bufp->fullBit(oldp+640,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [3U][0U]));
    bufp->fullBit(oldp+641,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+642,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+643,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+644,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+645,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+646,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+647,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+648,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+650,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+651,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+653,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+655,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+656,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+657,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__0__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+659,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][1U]),16);
    bufp->fullSData(oldp+660,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [3U][1U]),16);
    bufp->fullSData(oldp+661,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+662,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+663,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+664,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+665,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+666,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+667,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][1U]));
    bufp->fullBit(oldp+668,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [3U][1U]));
    bufp->fullBit(oldp+669,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+670,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+671,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+672,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+673,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+674,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+675,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+676,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+678,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+679,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+681,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+683,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+684,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+685,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__1__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+687,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][2U]),16);
    bufp->fullSData(oldp+688,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [3U][2U]),16);
    bufp->fullSData(oldp+689,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+690,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+691,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+692,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+693,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+694,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+695,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][2U]));
    bufp->fullBit(oldp+696,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [3U][2U]));
    bufp->fullBit(oldp+697,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+698,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+699,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+700,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+701,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+702,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+703,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+704,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+706,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+707,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+709,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+711,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+712,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+713,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__2__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullSData(oldp+715,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__A
                              [3U][3U]),16);
    bufp->fullSData(oldp+716,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__B_mat
                              [3U][3U]),16);
    bufp->fullSData(oldp+717,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inA_reg),16);
    bufp->fullSData(oldp+718,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__inB_reg),16);
    bufp->fullIData(oldp+719,((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next)),32);
    bufp->fullBit(oldp+720,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__last_mac));
    bufp->fullBit(oldp+721,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_a));
    bufp->fullBit(oldp+722,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT____Vcellout__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__pass_valid_b));
    bufp->fullBit(oldp+723,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_a
                            [3U][3U]));
    bufp->fullBit(oldp+724,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__pass_b
                            [3U][3U]));
    bufp->fullBit(oldp+725,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_a));
    bufp->fullBit(oldp+726,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r_b));
    bufp->fullIData(oldp+727,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg),32);
    bufp->fullSData(oldp+728,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outA_r),16);
    bufp->fullSData(oldp+729,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__outB_r),16);
    bufp->fullBit(oldp+730,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_a));
    bufp->fullBit(oldp+731,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__in_valid_r2_b));
    bufp->fullQData(oldp+732,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc),40);
    bufp->fullCData(oldp+734,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__counter),3);
    bufp->fullQData(oldp+735,((((QData)((IData)((0xffU 
                                                 & (- (IData)(
                                                              (vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__product_reg)))),40);
    bufp->fullQData(oldp+737,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i),40);
    bufp->fullBit(oldp+739,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullBit(oldp+740,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next_i)));
    bufp->fullQData(oldp+741,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__pe4x4_inst__DOT__genblk1__BRA__3__KET____DOT__genblk1__BRA__3__KET____DOT__PE__DOT__acc_next),40);
    bufp->fullIData(oldp+743,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__i),32);
    bufp->fullIData(oldp+744,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[0]),32);
    bufp->fullIData(oldp+745,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[1]),32);
    bufp->fullIData(oldp+746,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[2]),32);
    bufp->fullIData(oldp+747,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[3]),32);
    bufp->fullIData(oldp+748,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[4]),32);
    bufp->fullIData(oldp+749,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[5]),32);
    bufp->fullIData(oldp+750,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[6]),32);
    bufp->fullIData(oldp+751,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[7]),32);
    bufp->fullIData(oldp+752,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[8]),32);
    bufp->fullIData(oldp+753,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[9]),32);
    bufp->fullIData(oldp+754,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[10]),32);
    bufp->fullIData(oldp+755,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[11]),32);
    bufp->fullIData(oldp+756,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[12]),32);
    bufp->fullIData(oldp+757,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[13]),32);
    bufp->fullIData(oldp+758,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[14]),32);
    bufp->fullIData(oldp+759,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__mem[15]),32);
    bufp->fullCData(oldp+760,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row1),4);
    bufp->fullCData(oldp+761,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row2),4);
    bufp->fullCData(oldp+762,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row3),4);
    bufp->fullCData(oldp+763,(vlSelfRef.mme_tb__DOT__obuf_inst__DOT__counter_row4),4);
    bufp->fullBit(oldp+764,(vlSelfRef.mme_tb__DOT__clk));
    bufp->fullBit(oldp+765,(vlSelfRef.mme_tb__DOT__rst_n));
    bufp->fullBit(oldp+766,(vlSelfRef.mme_tb__DOT__flush_acc));
    bufp->fullBit(oldp+767,(vlSelfRef.mme_tb__DOT__feed_done));
    bufp->fullCData(oldp+768,(vlSelfRef.mme_tb__DOT__mme_inst__DOT__fifo_controller_inst__DOT__next_state),2);
}
