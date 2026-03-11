// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vbuffer_tb_init__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vbuffer_tb_init::Vbuffer_tb_init(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vbuffer_tb_init__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vbuffer_tb_init::Vbuffer_tb_init(const char* _vcname__)
    : Vbuffer_tb_init(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vbuffer_tb_init::~Vbuffer_tb_init() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vbuffer_tb_init___024root___eval_debug_assertions(Vbuffer_tb_init___024root* vlSelf);
#endif  // VL_DEBUG
void Vbuffer_tb_init___024root___eval_static(Vbuffer_tb_init___024root* vlSelf);
void Vbuffer_tb_init___024root___eval_initial(Vbuffer_tb_init___024root* vlSelf);
void Vbuffer_tb_init___024root___eval_settle(Vbuffer_tb_init___024root* vlSelf);
void Vbuffer_tb_init___024root___eval(Vbuffer_tb_init___024root* vlSelf);

void Vbuffer_tb_init::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vbuffer_tb_init::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vbuffer_tb_init___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vbuffer_tb_init___024root___eval_static(&(vlSymsp->TOP));
        Vbuffer_tb_init___024root___eval_initial(&(vlSymsp->TOP));
        Vbuffer_tb_init___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vbuffer_tb_init___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vbuffer_tb_init::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vbuffer_tb_init::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vbuffer_tb_init::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vbuffer_tb_init___024root___eval_final(Vbuffer_tb_init___024root* vlSelf);

VL_ATTR_COLD void Vbuffer_tb_init::final() {
    Vbuffer_tb_init___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vbuffer_tb_init::hierName() const { return vlSymsp->name(); }
const char* Vbuffer_tb_init::modelName() const { return "Vbuffer_tb_init"; }
unsigned Vbuffer_tb_init::threads() const { return 1; }
void Vbuffer_tb_init::prepareClone() const { contextp()->prepareClone(); }
void Vbuffer_tb_init::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vbuffer_tb_init::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vbuffer_tb_init___024root__trace_decl_types(VerilatedVcd* tracep);

void Vbuffer_tb_init___024root__trace_init_top(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vbuffer_tb_init___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vbuffer_tb_init___024root*>(voidSelf);
    Vbuffer_tb_init__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vbuffer_tb_init___024root__trace_decl_types(tracep);
    Vbuffer_tb_init___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vbuffer_tb_init___024root__trace_register(Vbuffer_tb_init___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vbuffer_tb_init::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vbuffer_tb_init::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vbuffer_tb_init___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
