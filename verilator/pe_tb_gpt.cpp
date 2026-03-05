#include "Vpe_tb_gpt.h"
#include "verilated_vcd_c.h"

int main(int argc, char **argv, char **env) {
    Verilated::commandArgs(argc, argv);
    Vpe_tb_gpt* top = new Vpe_tb_gpt;
    Verilated::traceEverOn(true);
    VerilatedVcdC* tfp = new VerilatedVcdC;
    top->trace(tfp, 99);
    tfp->open("pe_tb_gpt.vcd");

    printf("****** START SINGLE PE SIM ****** \n");

    while (!Verilated::gotFinish()) {
        top->eval();
        tfp->dump(Verilated::time());
        Verilated::timeInc(1);
    }
    tfp->close();
    printf("****** END SINGLE PE SIM  ****** \n");
    delete top;
    return 0;
}
