// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vfifo_controller_tb.h for the primary calling header

#ifndef VERILATED_VFIFO_CONTROLLER_TB___024ROOT_H_
#define VERILATED_VFIFO_CONTROLLER_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vfifo_controller_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vfifo_controller_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ fifo_controller_tb__DOT__clk;
        CData/*0:0*/ fifo_controller_tb__DOT__rst_n;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_req_a;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_valid_out_a;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_out_valid_a;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_req_b;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_valid_out_b;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_out_valid_b;
        CData/*0:0*/ fifo_controller_tb__DOT__feed_done;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_inst_a__DOT__wen;
        CData/*0:0*/ fifo_controller_tb__DOT__buf_inst_b__DOT__wen;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_a;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_a;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_a__BRA__0__KET__;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_a__BRA__0__KET__;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_wen_b;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_ren_b;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_full_b__BRA__0__KET__;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_empty_b__BRA__0__KET__;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__line_ctr;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__col_ctr;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig;
        CData/*3:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_sig_comb;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__inter_ctr;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__state;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__next_state;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__en_ctr;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__count;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__full;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__empty;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__count;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__full;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__empty;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__count;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__full;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__empty;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__count;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__count;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__full;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__empty;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__count;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__full;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__empty;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__count;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__full;
        CData/*0:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__empty;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__head;
        CData/*1:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__tail;
        CData/*2:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__count;
        CData/*0:0*/ __VdlyVal__fifo_controller_tb__DOT__clk__v0;
    };
    struct {
        CData/*0:0*/ __VdlySet__fifo_controller_tb__DOT__clk__v0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__fifo_controller_tb__DOT__clk__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VinactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        SData/*9:0*/ fifo_controller_tb__DOT__buf_addr_a;
        SData/*9:0*/ fifo_controller_tb__DOT__buf_addr_b;
        SData/*9:0*/ fifo_controller_tb__DOT__buf_inst_a__DOT__w_addr;
        SData/*9:0*/ fifo_controller_tb__DOT__buf_inst_b__DOT__w_addr;
        SData/*9:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_a;
        SData/*9:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT__addr_reg_b;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__0__KET____DOT__fifo_j__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__1__KET____DOT__fifo_j__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__2__KET____DOT__fifo_j__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_a__BRA__3__KET____DOT__fifo_j__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__0__KET____DOT__fifo_l__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__1__KET____DOT__fifo_l__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__2__KET____DOT__fifo_l__data_out;
        SData/*15:0*/ fifo_controller_tb__DOT__fifo_controller_inst__DOT____Vcellout__fifo_gen_b__BRA__3__KET____DOT__fifo_l__data_out;
        IData/*31:0*/ fifo_controller_tb__DOT__buf_out_a;
        IData/*31:0*/ fifo_controller_tb__DOT__buf_out_b;
        IData/*31:0*/ fifo_controller_tb__DOT__buf_inst_a__DOT__din;
        IData/*31:0*/ fifo_controller_tb__DOT__buf_inst_b__DOT__din;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_out_a;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_out_b;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__ref_a;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__ref_b;
        VlUnpacked<IData/*31:0*/, 1024> fifo_controller_tb__DOT__buf_inst_a__DOT__mem;
        VlUnpacked<IData/*31:0*/, 1024> fifo_controller_tb__DOT__buf_inst_b__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_a;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_a;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_din_b;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_dout_b;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__0__KET____DOT__fifo_j__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__1__KET____DOT__fifo_j__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__2__KET____DOT__fifo_j__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_a__BRA__3__KET____DOT__fifo_j__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__0__KET____DOT__fifo_l__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__1__KET____DOT__fifo_l__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__2__KET____DOT__fifo_l__DOT__mem;
        VlUnpacked<SData/*15:0*/, 4> fifo_controller_tb__DOT__fifo_controller_inst__DOT__fifo_gen_b__BRA__3__KET____DOT__fifo_l__DOT__mem;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    };
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__0__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__1__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__2__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__3__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__4__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__5__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__6__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__7__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__8__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__9__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__10__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__11__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__12__name;
    std::string __Vtask_fifo_controller_tb__DOT__check_fifo__13__name;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vfifo_controller_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vfifo_controller_tb___024root(Vfifo_controller_tb__Syms* symsp, const char* namep);
    ~Vfifo_controller_tb___024root();
    VL_UNCOPYABLE(Vfifo_controller_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
