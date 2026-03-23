// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vbuffer_tb_init.h for the primary calling header

#ifndef VERILATED_VBUFFER_TB_INIT___024UNIT_H_
#define VERILATED_VBUFFER_TB_INIT___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vbuffer_tb_init__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vbuffer_tb_init___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vbuffer_tb_init__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vbuffer_tb_init___024unit(Vbuffer_tb_init__Syms* symsp, const char* v__name);
    ~Vbuffer_tb_init___024unit();
    VL_UNCOPYABLE(Vbuffer_tb_init___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
