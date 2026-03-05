// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpe_tb_simple.h for the primary calling header

#include "Vpe_tb_simple__pch.h"
#include "Vpe_tb_simple__Syms.h"
#include "Vpe_tb_simple___024root.h"

void Vpe_tb_simple___024root___ctor_var_reset(Vpe_tb_simple___024root* vlSelf);

Vpe_tb_simple___024root::Vpe_tb_simple___024root(Vpe_tb_simple__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vpe_tb_simple___024root___ctor_var_reset(this);
}

void Vpe_tb_simple___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vpe_tb_simple___024root::~Vpe_tb_simple___024root() {
}
