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
    tracep->declBus(c+179,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+11,0,"buf_addr_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+12,0,"buf_req_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+13,0,"buf_out_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+14,0,"buf_valid_out_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+15+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+19,0,"fifo_out_valid_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+20,0,"buf_addr_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+21,0,"buf_req_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+22,0,"buf_out_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+23,0,"buf_valid_out_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+24+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+28,0,"fifo_out_valid_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("ref_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+2+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ref_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+6+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+10,0,"feed_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("buf_inst_a", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+180,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+181,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+179,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+11,0,"r_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+13,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+12,0,"ren",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"r_valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+182,0,"w_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+183,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+184,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("buf_inst_b", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+180,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+181,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+179,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"r_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+22,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+21,0,"ren",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"r_valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+185,0,"w_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+186,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+187,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("fifo_controller_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+11,0,"buf_addr_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+12,0,"buf_req_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+13,0,"buffer_in_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+14,0,"buffer_in_valid_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"buf_addr_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+21,0,"buf_req_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+22,0,"buffer_in_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+23,0,"buffer_in_valid_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_out_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+15+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+19,0,"fifo_out_valid_a",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("fifo_out_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+24+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+28,0,"fifo_out_valid_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+10,0,"feed_done",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("fifo_din_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+29+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("fifo_dout_a", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+33+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+37,0,"fifo_wen_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+38,0,"fifo_ren_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+39,0,"fifo_full_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+40,0,"fifo_empty_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("fifo_din_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+41+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("fifo_dout_b", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+45+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+49,0,"fifo_wen_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+50,0,"fifo_ren_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+51,0,"fifo_full_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+52,0,"fifo_empty_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+53,0,"addr_reg_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+54,0,"addr_reg_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+55,0,"line_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+56,0,"col_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+57,0,"en_sig",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+188,0,"en_sig_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+58,0,"inter_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+59,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+178,0,"next_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+60,0,"en_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("fifo_gen_a[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+61,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+62,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+64,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+65,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+66,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+67+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+71,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+72,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+73,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+74,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_a[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+75,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+76,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+77,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+78,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+79,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+81+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+85,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+86,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+87,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+88,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_a[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+89,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+90,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+91,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+92,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+93,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+94,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+95+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+99,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+100,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+101,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+102,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_a[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_j", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+103,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+104,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+105,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+106,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+107,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+108,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+109+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+113,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+114,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+115,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+116,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_b[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_l", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+117,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+118,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+119,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+120,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+121,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+123+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+127,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+128,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+129,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+130,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_b[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_l", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+131,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+132,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+133,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+134,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+135,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+136,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+137+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+141,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+142,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+143,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+144,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_b[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_l", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+145,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+146,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+147,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+148,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+149,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+151+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+155,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+156,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+157,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+158,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fifo_gen_b[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("fifo_l", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+189,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+177,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+159,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+160,0,"w_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+161,0,"r_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+162,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+163,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+164,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+165+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+169,0,"head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+170,0,"tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+171,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+172,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+173,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+190,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+190,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+174,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+175,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+176,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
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
    tracep->declBus(c+191,0,"BUF_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+192,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+193,0,"W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+192,0,"FIF_LINES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+192,0,"FIF_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+194,0,"B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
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
    bufp->fullIData(oldp+179,(1U),32);
    bufp->fullIData(oldp+180,(0x20U),32);
    bufp->fullIData(oldp+181,(0x400U),32);
    bufp->fullSData(oldp+182,(vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__w_addr),10);
    bufp->fullIData(oldp+183,(vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__din),32);
    bufp->fullBit(oldp+184,(vlSelfRef.fifo_controller_tb__DOT__buf_inst_a__DOT__wen));
    bufp->fullSData(oldp+185,(vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__w_addr),10);
    bufp->fullIData(oldp+186,(vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__din),32);
    bufp->fullBit(oldp+187,(vlSelfRef.fifo_controller_tb__DOT__buf_inst_b__DOT__wen));
    bufp->fullCData(oldp+188,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig_comb),4);
    bufp->fullIData(oldp+189,(4U),32);
    bufp->fullIData(oldp+190,(4U),32);
    bufp->fullIData(oldp+191,(0x400U),32);
    bufp->fullIData(oldp+192,(4U),32);
    bufp->fullIData(oldp+193,(0x10U),32);
    bufp->fullIData(oldp+194,(2U),32);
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
    bufp->fullSData(oldp+2,(vlSelfRef.fifo_controller_tb__DOT__ref_a[0]),16);
    bufp->fullSData(oldp+3,(vlSelfRef.fifo_controller_tb__DOT__ref_a[1]),16);
    bufp->fullSData(oldp+4,(vlSelfRef.fifo_controller_tb__DOT__ref_a[2]),16);
    bufp->fullSData(oldp+5,(vlSelfRef.fifo_controller_tb__DOT__ref_a[3]),16);
    bufp->fullSData(oldp+6,(vlSelfRef.fifo_controller_tb__DOT__ref_b[0]),16);
    bufp->fullSData(oldp+7,(vlSelfRef.fifo_controller_tb__DOT__ref_b[1]),16);
    bufp->fullSData(oldp+8,(vlSelfRef.fifo_controller_tb__DOT__ref_b[2]),16);
    bufp->fullSData(oldp+9,(vlSelfRef.fifo_controller_tb__DOT__ref_b[3]),16);
    bufp->fullBit(oldp+10,(vlSelfRef.fifo_controller_tb__DOT__feed_done));
    bufp->fullSData(oldp+11,(vlSelfRef.fifo_controller_tb__DOT__buf_addr_a),10);
    bufp->fullBit(oldp+12,(vlSelfRef.fifo_controller_tb__DOT__buf_req_a));
    bufp->fullIData(oldp+13,(vlSelfRef.fifo_controller_tb__DOT__buf_out_a),32);
    bufp->fullBit(oldp+14,(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_a));
    bufp->fullSData(oldp+15,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[0]),16);
    bufp->fullSData(oldp+16,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[1]),16);
    bufp->fullSData(oldp+17,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[2]),16);
    bufp->fullSData(oldp+18,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_a[3]),16);
    bufp->fullCData(oldp+19,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_a),4);
    bufp->fullSData(oldp+20,(vlSelfRef.fifo_controller_tb__DOT__buf_addr_b),10);
    bufp->fullBit(oldp+21,(vlSelfRef.fifo_controller_tb__DOT__buf_req_b));
    bufp->fullIData(oldp+22,(vlSelfRef.fifo_controller_tb__DOT__buf_out_b),32);
    bufp->fullBit(oldp+23,(vlSelfRef.fifo_controller_tb__DOT__buf_valid_out_b));
    bufp->fullSData(oldp+24,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[0]),16);
    bufp->fullSData(oldp+25,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[1]),16);
    bufp->fullSData(oldp+26,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[2]),16);
    bufp->fullSData(oldp+27,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_b[3]),16);
    bufp->fullCData(oldp+28,(vlSelfRef.fifo_controller_tb__DOT__fifo_out_valid_b),4);
    bufp->fullSData(oldp+29,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[0]),16);
    bufp->fullSData(oldp+30,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[1]),16);
    bufp->fullSData(oldp+31,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[2]),16);
    bufp->fullSData(oldp+32,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a[3]),16);
    bufp->fullSData(oldp+33,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[0]),16);
    bufp->fullSData(oldp+34,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[1]),16);
    bufp->fullSData(oldp+35,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[2]),16);
    bufp->fullSData(oldp+36,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a[3]),16);
    bufp->fullCData(oldp+37,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a),4);
    bufp->fullCData(oldp+38,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a),4);
    bufp->fullCData(oldp+39,(((((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count)) 
                                << 3U) | ((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count)) 
                                          << 2U)) | 
                              (((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count)) 
                                << 1U) | (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))))),4);
    bufp->fullCData(oldp+40,(((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty) 
                                << 3U) | ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty) 
                                          << 2U)) | 
                              (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty) 
                                << 1U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__)))),4);
    bufp->fullSData(oldp+41,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[0]),16);
    bufp->fullSData(oldp+42,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[1]),16);
    bufp->fullSData(oldp+43,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[2]),16);
    bufp->fullSData(oldp+44,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b[3]),16);
    bufp->fullSData(oldp+45,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[0]),16);
    bufp->fullSData(oldp+46,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[1]),16);
    bufp->fullSData(oldp+47,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[2]),16);
    bufp->fullSData(oldp+48,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b[3]),16);
    bufp->fullCData(oldp+49,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b),4);
    bufp->fullCData(oldp+50,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b),4);
    bufp->fullCData(oldp+51,(((((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count)) 
                                << 3U) | ((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count)) 
                                          << 2U)) | 
                              (((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count)) 
                                << 1U) | (4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))))),4);
    bufp->fullCData(oldp+52,(((((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty) 
                                << 3U) | ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty) 
                                          << 2U)) | 
                              (((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty) 
                                << 1U) | (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__)))),4);
    bufp->fullSData(oldp+53,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a),10);
    bufp->fullSData(oldp+54,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b),10);
    bufp->fullBit(oldp+55,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr));
    bufp->fullCData(oldp+56,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr),2);
    bufp->fullCData(oldp+57,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig),4);
    bufp->fullCData(oldp+58,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr),2);
    bufp->fullCData(oldp+59,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__state),2);
    bufp->fullCData(oldp+60,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr),3);
    bufp->fullSData(oldp+61,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                             [0U]),16);
    bufp->fullBit(oldp+62,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a))));
    bufp->fullBit(oldp+63,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a))));
    bufp->fullSData(oldp+64,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+65,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+66,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__));
    bufp->fullSData(oldp+67,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+68,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+69,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+70,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+71,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+72,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+73,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+74,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+75,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                             [1U]),16);
    bufp->fullBit(oldp+76,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                  >> 1U))));
    bufp->fullBit(oldp+77,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                  >> 1U))));
    bufp->fullSData(oldp+78,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+79,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+80,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+81,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+82,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+83,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+84,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+85,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+86,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+87,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+88,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+89,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                             [2U]),16);
    bufp->fullBit(oldp+90,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                  >> 2U))));
    bufp->fullBit(oldp+91,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                  >> 2U))));
    bufp->fullSData(oldp+92,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+93,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+94,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+95,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+96,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+97,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+98,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+99,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+100,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+101,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+102,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+103,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a
                              [3U]),16);
    bufp->fullBit(oldp+104,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a) 
                                   >> 3U))));
    bufp->fullBit(oldp+105,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a) 
                                   >> 3U))));
    bufp->fullSData(oldp+106,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out),16);
    bufp->fullBit(oldp+107,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count))));
    bufp->fullBit(oldp+108,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__empty));
    bufp->fullSData(oldp+109,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[0]),16);
    bufp->fullSData(oldp+110,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[1]),16);
    bufp->fullSData(oldp+111,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[2]),16);
    bufp->fullSData(oldp+112,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem[3]),16);
    bufp->fullCData(oldp+113,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head),2);
    bufp->fullCData(oldp+114,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail),2);
    bufp->fullCData(oldp+115,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count),3);
    bufp->fullIData(oldp+116,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+117,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                              [0U]),16);
    bufp->fullBit(oldp+118,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b))));
    bufp->fullBit(oldp+119,((1U & (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b))));
    bufp->fullSData(oldp+120,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out),16);
    bufp->fullBit(oldp+121,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count))));
    bufp->fullBit(oldp+122,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__));
    bufp->fullSData(oldp+123,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[0]),16);
    bufp->fullSData(oldp+124,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[1]),16);
    bufp->fullSData(oldp+125,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[2]),16);
    bufp->fullSData(oldp+126,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem[3]),16);
    bufp->fullCData(oldp+127,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head),2);
    bufp->fullCData(oldp+128,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail),2);
    bufp->fullCData(oldp+129,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count),3);
    bufp->fullIData(oldp+130,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+131,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                              [1U]),16);
    bufp->fullBit(oldp+132,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                   >> 1U))));
    bufp->fullBit(oldp+133,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                   >> 1U))));
    bufp->fullSData(oldp+134,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out),16);
    bufp->fullBit(oldp+135,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count))));
    bufp->fullBit(oldp+136,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__empty));
    bufp->fullSData(oldp+137,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[0]),16);
    bufp->fullSData(oldp+138,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[1]),16);
    bufp->fullSData(oldp+139,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[2]),16);
    bufp->fullSData(oldp+140,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem[3]),16);
    bufp->fullCData(oldp+141,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head),2);
    bufp->fullCData(oldp+142,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail),2);
    bufp->fullCData(oldp+143,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count),3);
    bufp->fullIData(oldp+144,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+145,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                              [2U]),16);
    bufp->fullBit(oldp+146,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                   >> 2U))));
    bufp->fullBit(oldp+147,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                   >> 2U))));
    bufp->fullSData(oldp+148,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out),16);
    bufp->fullBit(oldp+149,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count))));
    bufp->fullBit(oldp+150,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__empty));
    bufp->fullSData(oldp+151,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[0]),16);
    bufp->fullSData(oldp+152,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[1]),16);
    bufp->fullSData(oldp+153,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[2]),16);
    bufp->fullSData(oldp+154,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem[3]),16);
    bufp->fullCData(oldp+155,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head),2);
    bufp->fullCData(oldp+156,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail),2);
    bufp->fullCData(oldp+157,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count),3);
    bufp->fullIData(oldp+158,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
    bufp->fullSData(oldp+159,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b
                              [3U]),16);
    bufp->fullBit(oldp+160,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b) 
                                   >> 3U))));
    bufp->fullBit(oldp+161,((1U & ((IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b) 
                                   >> 3U))));
    bufp->fullSData(oldp+162,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out),16);
    bufp->fullBit(oldp+163,((4U == (IData)(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count))));
    bufp->fullBit(oldp+164,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__empty));
    bufp->fullSData(oldp+165,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[0]),16);
    bufp->fullSData(oldp+166,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[1]),16);
    bufp->fullSData(oldp+167,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[2]),16);
    bufp->fullSData(oldp+168,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem[3]),16);
    bufp->fullCData(oldp+169,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head),2);
    bufp->fullCData(oldp+170,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail),2);
    bufp->fullCData(oldp+171,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count),3);
    bufp->fullIData(oldp+172,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+173,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k),32);
    bufp->fullIData(oldp+174,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+175,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+176,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__i),32);
    bufp->fullBit(oldp+177,(vlSelfRef.fifo_controller_tb__DOT__clk));
    bufp->fullCData(oldp+178,(vlSelfRef.fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state),2);
}
