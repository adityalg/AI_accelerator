// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Precompiled header
//
// Internal details; most user sources do not need this header,
// unless using verilator public meta comments.
// Suggest use Vbuffer_tb_init.h instead.


#ifndef VERILATED_VBUFFER_TB_INIT__PCH_H_
#define VERILATED_VBUFFER_TB_INIT__PCH_H_  // guard

// GCC and Clang only will precompile headers (PCH) for the first header.
// So, make sure this is the one and only PCH.
// If multiple module's includes are needed, use individual includes.
#ifdef VL_PCH_INCLUDED
# error "Including multiple precompiled header files"
#endif
#define VL_PCH_INCLUDED


#include "verilated.h"

#include "Vbuffer_tb_init__Syms.h"
#include "Vbuffer_tb_init.h"

// Additional include files added using '--compiler-include'

#endif  // guard
