// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VPE_TB_SIMPLE__SYMS_H_
#define VERILATED_VPE_TB_SIMPLE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vpe_tb_simple.h"

// INCLUDE MODULE CLASSES
#include "Vpe_tb_simple___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vpe_tb_simple__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vpe_tb_simple* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vpe_tb_simple___024root        TOP;

    // CONSTRUCTORS
    Vpe_tb_simple__Syms(VerilatedContext* contextp, const char* namep, Vpe_tb_simple* modelp);
    ~Vpe_tb_simple__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
