// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmme_tb.h for the primary calling header

#ifndef VERILATED_VMME_TB___024UNIT_H_
#define VERILATED_VMME_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmme_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmme_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vmme_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmme_tb___024unit();
    ~Vmme_tb___024unit();
    void ctor(Vmme_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vmme_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
