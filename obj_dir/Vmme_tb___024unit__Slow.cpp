// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmme_tb.h for the primary calling header

#include "Vmme_tb__pch.h"


Vmme_tb___024unit::Vmme_tb___024unit() = default;
Vmme_tb___024unit::~Vmme_tb___024unit() = default;

void Vmme_tb___024unit::ctor(Vmme_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vmme_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vmme_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
