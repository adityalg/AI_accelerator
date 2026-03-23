// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfifo_controller_tb.h for the primary calling header

#include "Vfifo_controller_tb__pch.h"
#include "Vfifo_controller_tb__Syms.h"
#include "Vfifo_controller_tb___024root.h"

void Vfifo_controller_tb___024root___ctor_var_reset(Vfifo_controller_tb___024root* vlSelf);

Vfifo_controller_tb___024root::Vfifo_controller_tb___024root(Vfifo_controller_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vfifo_controller_tb___024root___ctor_var_reset(this);
}

void Vfifo_controller_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vfifo_controller_tb___024root::~Vfifo_controller_tb___024root() {
}
