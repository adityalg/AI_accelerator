// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpe_tb_gpt.h for the primary calling header

#include "Vpe_tb_gpt__pch.h"
#include "Vpe_tb_gpt__Syms.h"
#include "Vpe_tb_gpt___024root.h"

void Vpe_tb_gpt___024root___ctor_var_reset(Vpe_tb_gpt___024root* vlSelf);

Vpe_tb_gpt___024root::Vpe_tb_gpt___024root(Vpe_tb_gpt__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vpe_tb_gpt___024root___ctor_var_reset(this);
}

void Vpe_tb_gpt___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vpe_tb_gpt___024root::~Vpe_tb_gpt___024root() {
}
