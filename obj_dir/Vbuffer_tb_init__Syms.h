// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VBUFFER_TB_INIT__SYMS_H_
#define VERILATED_VBUFFER_TB_INIT__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vbuffer_tb_init.h"

// INCLUDE MODULE CLASSES
#include "Vbuffer_tb_init___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vbuffer_tb_init__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vbuffer_tb_init* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vbuffer_tb_init___024root      TOP;

    // CONSTRUCTORS
    Vbuffer_tb_init__Syms(VerilatedContext* contextp, const char* namep, Vbuffer_tb_init* modelp);
    ~Vbuffer_tb_init__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
