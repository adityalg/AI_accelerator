// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vbuffer_tb_init__Syms.h"


VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_init_sub__TOP__0(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_init_sub__TOP__0\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("buffer_tb_init", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+13,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+14,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+15,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+10,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"r_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"din",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"dout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"ren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"r_valid_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"wen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"w_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+13,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+14,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+15,0,"INIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+10,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"r_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+11,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"ren",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"r_valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"w_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+3,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+5,0,"wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+9,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_init_top(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_init_top\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vbuffer_tb_init___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vbuffer_tb_init___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vbuffer_tb_init___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_register(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_register\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vbuffer_tb_init___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vbuffer_tb_init___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vbuffer_tb_init___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vbuffer_tb_init___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_const_0_sub_0(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_const_0\n"); );
    // Init
    Vbuffer_tb_init___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vbuffer_tb_init___024root*>(voidSelf);
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vbuffer_tb_init___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_const_0_sub_0(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_const_0_sub_0\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+13,(0x20U),32);
    bufp->fullIData(oldp+14,(0x400U),32);
    bufp->fullIData(oldp+15,(1U),32);
}

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_full_0_sub_0(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_full_0\n"); );
    // Init
    Vbuffer_tb_init___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vbuffer_tb_init___024root*>(voidSelf);
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vbuffer_tb_init___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_full_0_sub_0(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vbuffer_tb_init___024root__trace_full_0_sub_0\n"); );
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.buffer_tb_init__DOT__rst_n));
    bufp->fullIData(oldp+2,(vlSelfRef.buffer_tb_init__DOT__r_addr),32);
    bufp->fullIData(oldp+3,(vlSelfRef.buffer_tb_init__DOT__din),32);
    bufp->fullBit(oldp+4,(vlSelfRef.buffer_tb_init__DOT__ren));
    bufp->fullBit(oldp+5,(vlSelfRef.buffer_tb_init__DOT__wen));
    bufp->fullIData(oldp+6,(vlSelfRef.buffer_tb_init__DOT__w_addr),32);
    bufp->fullSData(oldp+7,((0x3ffU & vlSelfRef.buffer_tb_init__DOT__r_addr)),10);
    bufp->fullSData(oldp+8,((0x3ffU & vlSelfRef.buffer_tb_init__DOT__w_addr)),10);
    bufp->fullIData(oldp+9,(vlSelfRef.buffer_tb_init__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+10,(vlSelfRef.buffer_tb_init__DOT__clk));
    bufp->fullIData(oldp+11,(vlSelfRef.buffer_tb_init__DOT__dout),32);
    bufp->fullBit(oldp+12,(vlSelfRef.buffer_tb_init__DOT__r_valid_out));
}
