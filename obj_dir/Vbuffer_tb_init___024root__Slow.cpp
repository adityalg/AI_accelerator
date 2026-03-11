// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vbuffer_tb_init.h for the primary calling header

#include "Vbuffer_tb_init__pch.h"
#include "Vbuffer_tb_init__Syms.h"
#include "Vbuffer_tb_init___024root.h"

void Vbuffer_tb_init___024root___ctor_var_reset(Vbuffer_tb_init___024root* vlSelf);

Vbuffer_tb_init___024root::Vbuffer_tb_init___024root(Vbuffer_tb_init__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vbuffer_tb_init___024root___ctor_var_reset(this);
}

void Vbuffer_tb_init___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vbuffer_tb_init___024root::~Vbuffer_tb_init___024root() {
}
