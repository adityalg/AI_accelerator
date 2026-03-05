// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vpe_tb_gpt__Syms.h"


void Vpe_tb_gpt___024root__trace_chg_0_sub_0(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vpe_tb_gpt___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_chg_0\n"); );
    // Init
    Vpe_tb_gpt___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpe_tb_gpt___024root*>(voidSelf);
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vpe_tb_gpt___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vpe_tb_gpt___024root__trace_chg_0_sub_0(Vpe_tb_gpt___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_chg_0_sub_0\n"); );
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_5;
    VlWide<3>/*95:0*/ __Vtemp_6;
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.pe_tb_gpt__DOT__rst_n));
        bufp->chgSData(oldp+1,(vlSelfRef.pe_tb_gpt__DOT__inA),16);
        bufp->chgSData(oldp+2,(vlSelfRef.pe_tb_gpt__DOT__inB),16);
        bufp->chgBit(oldp+3,(vlSelfRef.pe_tb_gpt__DOT__flush_acc));
        bufp->chgBit(oldp+4,(vlSelfRef.pe_tb_gpt__DOT__in_valid));
        bufp->chgQData(oldp+5,(vlSelfRef.pe_tb_gpt__DOT__acc_ref),40);
        bufp->chgQData(oldp+7,(vlSelfRef.pe_tb_gpt__DOT__product_ext),40);
        bufp->chgIData(oldp+9,(vlSelfRef.pe_tb_gpt__DOT__product_tmp),32);
        bufp->chgQData(oldp+10,((((QData)((IData)((
                                                   ((IData)(vlSelfRef.pe_tb_gpt__DOT__inA) 
                                                    << 0x10U) 
                                                   | (IData)(vlSelfRef.pe_tb_gpt__DOT__inB)))) 
                                  << 1U) | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__in_valid)))),33);
        bufp->chgQData(oldp+12,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0ULL : (((QData)((IData)(
                                                             (((IData)(vlSelfRef.pe_tb_gpt__DOT__inA) 
                                                               << 0x10U) 
                                                              | (IData)(vlSelfRef.pe_tb_gpt__DOT__inB)))) 
                                             << 1U) 
                                            | (QData)((IData)(vlSelfRef.pe_tb_gpt__DOT__in_valid))))),33);
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [2U]) | vlSelfRef.__Vm_traceActivity
                      [4U])))) {
        bufp->chgSData(oldp+14,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0U : (0xffffU & 
                                          ((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[2U] 
                                            << 0xfU) 
                                           | (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                              >> 0x11U))))),16);
        bufp->chgSData(oldp+15,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0U : (0xffffU & 
                                          (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                           >> 1U)))),16);
        bufp->chgIData(oldp+16,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0U : (IData)((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i 
                                                  >> 1U)))),32);
        bufp->chgBit(oldp+17,((1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                     & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i)))));
        bufp->chgSData(oldp+18,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0U : (0xffffU & (IData)(
                                                            (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                             >> 0x11U))))),16);
        bufp->chgSData(oldp+19,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0U : (0xffffU & (IData)(
                                                            (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                             >> 1U))))),16);
        bufp->chgBit(oldp+20,((1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                     & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i)))));
        bufp->chgIData(oldp+21,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                              ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                ? 0U
                                                                : 
                                                               (0xffffU 
                                                                & (IData)(
                                                                          (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                           >> 0x11U))))), 
                                            VL_EXTENDS_II(32,16, 
                                                          ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                            ? 0U
                                                            : 
                                                           (0xffffU 
                                                            & (IData)(
                                                                      (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                       >> 1U))))))),32);
        bufp->chgIData(oldp+22,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0U : ((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                           << 0x1fU) 
                                          | (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                                             >> 1U)))),32);
        bufp->chgBit(oldp+23,((1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                     & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U]))));
        bufp->chgQData(oldp+24,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0ULL : (0xffffffffffULL 
                                            & (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i 
                                               >> 1U)))),40);
        bufp->chgQData(oldp+26,((((QData)((IData)((0xffU 
                                                   & (- (IData)(
                                                                (1U 
                                                                 & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                                                    & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U]))))))) 
                                  << 0x20U) | (QData)((IData)(
                                                              ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                ? 0U
                                                                : 
                                                               ((vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U] 
                                                                 << 0x1fU) 
                                                                | (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U] 
                                                                   >> 1U))))))),40);
        bufp->chgQData(oldp+28,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0ULL : vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i)),33);
        __Vtemp_1[0U] = (((IData)((((QData)((IData)(
                                                    ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                      ? 0U
                                                      : (IData)(
                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                 >> 1U))))) 
                                    << 0x20U) | (QData)((IData)(
                                                                VL_MULS_III(32, 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                          << 1U) | (1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                          & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i))));
        __Vtemp_1[1U] = (((IData)((((QData)((IData)(
                                                    ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                      ? 0U
                                                      : (IData)(
                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                 >> 1U))))) 
                                    << 0x20U) | (QData)((IData)(
                                                                VL_MULS_III(32, 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                          >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                                  ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                    ? 0U
                                                                    : (IData)(
                                                                              (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                               >> 1U))))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   VL_MULS_III(32, 
                                                                               VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                               VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                                                >> 0x20U)) 
                                       << 1U));
        __Vtemp_1[2U] = ((IData)(((((QData)((IData)(
                                                    ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                      ? 0U
                                                      : (IData)(
                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                 >> 1U))))) 
                                    << 0x20U) | (QData)((IData)(
                                                                VL_MULS_III(32, 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                                  >> 0x20U)) >> 0x1fU);
        bufp->chgWData(oldp+30,(__Vtemp_1),65);
        if (vlSelfRef.pe_tb_gpt__DOT__flush_acc) {
            __Vtemp_3[0U] = 0U;
            __Vtemp_3[1U] = 0U;
            __Vtemp_3[2U] = 0U;
        } else {
            __Vtemp_3[0U] = vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U];
            __Vtemp_3[1U] = vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[1U];
            __Vtemp_3[2U] = vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[2U];
        }
        bufp->chgWData(oldp+33,(__Vtemp_3),65);
        __Vtemp_5[1U] = (((IData)((((QData)((IData)(
                                                    ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                      ? 0U
                                                      : (IData)(
                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                 >> 1U))))) 
                                    << 0x20U) | (QData)((IData)(
                                                                VL_MULS_III(32, 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                            VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                          >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                                  ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                    ? 0U
                                                                    : (IData)(
                                                                              (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                               >> 1U))))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   VL_MULS_III(32, 
                                                                               VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                               VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                                                >> 0x20U)) 
                                       << 1U));
        if (vlSelfRef.pe_tb_gpt__DOT__flush_acc) {
            __Vtemp_6[0U] = 0U;
            __Vtemp_6[1U] = 0U;
            __Vtemp_6[2U] = 0U;
        } else {
            __Vtemp_6[0U] = (((IData)((((QData)((IData)(
                                                        ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                          ? 0U
                                                          : (IData)(
                                                                    (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                     >> 1U))))) 
                                        << 0x20U) | (QData)((IData)(
                                                                    VL_MULS_III(32, 
                                                                                VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                                VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U)))))))))) 
                              << 1U) | (1U & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                              & (IData)(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i))));
            __Vtemp_6[1U] = __Vtemp_5[1U];
            __Vtemp_6[2U] = ((IData)(((((QData)((IData)(
                                                        ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                          ? 0U
                                                          : (IData)(
                                                                    (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                     >> 1U))))) 
                                        << 0x20U) | (QData)((IData)(
                                                                    VL_MULS_III(32, 
                                                                                VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 0x11U))))), 
                                                                                VL_EXTENDS_II(32,16, 
                                                                                ((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                                                                 ? 0U
                                                                                 : 
                                                                                (0xffffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i 
                                                                                >> 1U))))))))) 
                                      >> 0x20U)) >> 0x1fU);
        }
        bufp->chgWData(oldp+36,(__Vtemp_6),65);
        bufp->chgQData(oldp+39,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                                  ? 0ULL : vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i)),41);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[3U] 
                      | vlSelfRef.__Vm_traceActivity
                      [5U])))) {
        bufp->chgBit(oldp+41,(VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)));
        bufp->chgBit(oldp+42,(VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)));
        bufp->chgBit(oldp+43,((VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                               & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))));
        bufp->chgQData(oldp+44,(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i),40);
        bufp->chgQData(oldp+46,(((0x7fffffffULL & (- (QData)((IData)(
                                                                     VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                 | ((0xff80000000ULL 
                                     & (- (QData)((IData)(
                                                          VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                    | ((- (QData)((IData)(
                                                          (VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                           & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                       & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))),40);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgQData(oldp+48,(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff0__DOT__dout_i),33);
        bufp->chgWData(oldp+50,(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i),65);
        bufp->chgQData(oldp+53,(vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff2__DOT__dout_i),41);
    }
    bufp->chgBit(oldp+55,(vlSelfRef.pe_tb_gpt__DOT__clk));
    bufp->chgQData(oldp+56,((((0xfffffffeULL & ((- (QData)((IData)(
                                                                   VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                                << 1U)) 
                              | ((0x1ff00000000ULL 
                                  & ((- (QData)((IData)(
                                                        VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                     << 1U)) | (((- (QData)((IData)(
                                                                    (VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                                     & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                                 & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                << 1U))) 
                             | (QData)((IData)((1U 
                                                & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                                   & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U])))))),41);
    bufp->chgQData(oldp+58,(((IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)
                              ? 0ULL : (((0xfffffffeULL 
                                          & ((- (QData)((IData)(
                                                                VL_LTS_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                             << 1U)) 
                                         | ((0x1ff00000000ULL 
                                             & ((- (QData)((IData)(
                                                                   VL_GTS_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i)))) 
                                                << 1U)) 
                                            | (((- (QData)((IData)(
                                                                   (VL_GTES_IQQ(40, 0x7fffffffULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                                                    & VL_LTES_IQQ(40, 0xff80000000ULL, vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i))))) 
                                                & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__acc_next_i) 
                                               << 1U))) 
                                        | (QData)((IData)(
                                                          (1U 
                                                           & ((~ (IData)(vlSelfRef.pe_tb_gpt__DOT__flush_acc)) 
                                                              & vlSelfRef.pe_tb_gpt__DOT__dut__DOT__ff1__DOT__dout_i[0U]))))))),41);
}

void Vpe_tb_gpt___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpe_tb_gpt___024root__trace_cleanup\n"); );
    // Init
    Vpe_tb_gpt___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpe_tb_gpt___024root*>(voidSelf);
    Vpe_tb_gpt__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
