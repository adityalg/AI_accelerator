#include <iostream>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include "Vbuffer_tb_init.h"

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    Vbuffer_tb_init* top = new Vbuffer_tb_init;

    Verilated::traceEverOn(true);
    VerilatedVcdC* tfp = new VerilatedVcdC;
    top->trace(tfp, 99);
    tfp->open("buffer_tb_init.vcd");

    while (!Verilated::gotFinish()) {
        top->eval();
        tfp->dump(Verilated::time());
        Verilated::timeInc(1);
    }

    tfp->close();
    delete top;
    return 0;
}
