// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vfifo_controller_tb.h for the primary calling header

#ifndef VERILATED_VFIFO_CONTROLLER_TB___024ROOT_H_
#define VERILATED_VFIFO_CONTROLLER_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vfifo_controller_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vfifo_controller_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ fifo_controller_tb__DOT__clk;
        CData/*0:0*/ fifo_controller_tb__DOT__rst_n;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_req;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_valid_out;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_out_valid;
        CData/*0:0*/ fifo_controller_tb__DOT__feed_done;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_inst__DOT__wen;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full__BRA__0__KET__;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig_comb;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__state;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__empty;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__empty;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__full;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__empty;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__full;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__empty;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__full;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__count;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__count;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__count;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__count;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__fifo_controller_tb__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        SData/*9:0*/ fifo_controller_tb__DOT__buf_addr;
        SData/*9:0*/ fifo_controller_tb__DOT__buf_inst__DOT__w_addr;
        SData/*9:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__0__KET____DOT__fifo_j__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__1__KET____DOT__fifo_j__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__2__KET____DOT__fifo_j__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen__BRA__3__KET____DOT__fifo_j__data_out;
        IData/*31:0*/ fifo_controller_tb__DOT__buf_din;
        IData/*31:0*/ fifo_controller_tb__DOT__buf_out;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk1__DOT__k;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk4__DOT__i;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk5__DOT__i;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk6__DOT__k;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__unnamedblk7__DOT__i;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_out;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_out_ref;
        VlUnpacked<IData/*31:0*/, 1024> fifo_controller_tb__DOT__buf_inst__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout;
    };
    struct {
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__0__KET____DOT__fifo_j__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__1__KET____DOT__fifo_j__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__2__KET____DOT__fifo_j__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen__BRA__3__KET____DOT__fifo_j__DOT__mem;
        VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vfifo_controller_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vfifo_controller_tb___024root(Vfifo_controller_tb__Syms* symsp, const char* v__name);
    ~Vfifo_controller_tb___024root();
    VL_UNCOPYABLE(Vfifo_controller_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
