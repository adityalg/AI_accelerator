// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfifo_controller_tb.h for the primary calling header

#include "Vfifo_controller_tb__pch.h"


Vfifo_controller_tb___024unit::Vfifo_controller_tb___024unit() = default;
Vfifo_controller_tb___024unit::~Vfifo_controller_tb___024unit() = default;

void Vfifo_controller_tb___024unit::ctor(Vfifo_controller_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vfifo_controller_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vfifo_controller_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
