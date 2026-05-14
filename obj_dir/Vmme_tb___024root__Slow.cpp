// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmme_tb.h for the primary calling header

#include "Vmme_tb__pch.h"

void Vmme_tb___024root___ctor_var_reset(Vmme_tb___024root* vlSelf);

Vmme_tb___024root::Vmme_tb___024root(Vmme_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmme_tb___024root___ctor_var_reset(this);
}

void Vmme_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmme_tb___024root::~Vmme_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
