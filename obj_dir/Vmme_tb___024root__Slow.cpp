// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmme_tb.h for the primary calling header

#include "Vmme_tb__pch.h"
#include "Vmme_tb__Syms.h"
#include "Vmme_tb___024root.h"

void Vmme_tb___024root___ctor_var_reset(Vmme_tb___024root* vlSelf);

Vmme_tb___024root::Vmme_tb___024root(Vmme_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vmme_tb___024root___ctor_var_reset(this);
}

void Vmme_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmme_tb___024root::~Vmme_tb___024root() {
}
