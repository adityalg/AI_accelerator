// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vpe_tb_gpt__pch.h"
#include "Vpe_tb_gpt.h"
#include "Vpe_tb_gpt___024root.h"

// FUNCTIONS
Vpe_tb_gpt__Syms::~Vpe_tb_gpt__Syms()
{
}

Vpe_tb_gpt__Syms::Vpe_tb_gpt__Syms(VerilatedContext* contextp, const char* namep, Vpe_tb_gpt* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(70);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
