import cocotb
from cocotb.triggers import RisingEdge
from cocotb.clock import Clock
import random
import os
from pe_model import PEModel


@cocotb.test()
async def pe_cosim_test(dut):

    # -----------------------------------------
    # Setup Logging
    # -----------------------------------------
    log_dir = "logs"
    os.makedirs(log_dir, exist_ok=True)

    mismatch_file = open(f"{log_dir}/mismatch_log.txt", "w")

    # -----------------------------------------
    # Clock
    # -----------------------------------------
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())

    model = PEModel()

    # -----------------------------------------
    # Reset
    # -----------------------------------------
    dut.rst_n.value = 0
    dut.inA.value = 0
    dut.inB.value = 0

    for _ in range(5):
        await RisingEdge(dut.clk)

    dut.rst_n.value = 1
    await RisingEdge(dut.clk)

    error_count = 0

    coverage = {
        "pos_pos": 0,
        "neg_neg": 0,
        "pos_neg": 0,
        "zero": 0,
        "sat_pos": 0,
        "sat_neg": 0
    }

    # -----------------------------------------
    # Random Stress Test
    # -----------------------------------------
    for cycle in range(100000):

        A = random.randint(-32768, 32767)
        B = random.randint(-32768, 32767)

        dut.inA.value = A
        dut.inB.value = B

        expected = model.step(A, B)

        await RisingEdge(dut.clk)
        await RisingEdge(dut.clk)  # account for latency

        dut_out = dut.outS.value.signed_integer

        # ---------------------------
        # Coverage tracking
        # ---------------------------
        if A == 0 or B == 0:
            coverage["zero"] += 1
        elif A > 0 and B > 0:
            coverage["pos_pos"] += 1
        elif A < 0 and B < 0:
            coverage["neg_neg"] += 1
        else:
            coverage["pos_neg"] += 1

        if dut_out == 32767:
            coverage["sat_pos"] += 1
        if dut_out == -32768:
            coverage["sat_neg"] += 1

        # ---------------------------
        # Mismatch check
        # ---------------------------
        if dut_out != expected:

            mismatch_file.write(
                f"Cycle {cycle} | "
                f"A={A} B={B} | "
                f"DUT={dut_out} EXP={expected}\n"
            )

            dut._log.error(
                f"Mismatch @ cycle {cycle}: "
                f"A={A} B={B} DUT={dut_out} EXP={expected}"
            )

            error_count += 1

    # -----------------------------------------
    # Final Reporting
    # -----------------------------------------
    dut._log.info(f"Coverage Summary: {coverage}")
    dut._log.info(f"Total mismatches: {error_count}")

    mismatch_file.close()

    assert error_count == 0, f"{error_count} mismatches found!"
