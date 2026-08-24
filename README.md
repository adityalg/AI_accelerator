# Systolic Array Matrix Multiplication Accelerator

A SystemVerilog and Verilog implementation of a systolic-array based matrix multiplication accelerator. The design is built around an array of processing elements (PEs), with FIFO-based data movement and a pipelined multiply-accumulate datapath.

The current configuration uses an **8×8 systolic array** and is designed around signed INT8 data.

## Overview

The main goal of this project is to explore the RTL design of a small matrix-multiplication accelerator and the datapath and data-movement problems that come with it.

The accelerator takes matrix data from input buffers, feeds it into FIFO banks, and streams the operands through a systolic PE array. Each PE performs multiplication and accumulation while passing the input operands to neighbouring PEs.

The current datapath is:

```text
Input Buffers
     │
     ▼
FIFO Controller
     │
     ▼
FIFO Banks
     │
     ▼
8 × 8 Systolic Array
     │
     ▼
Output Buffer
```

## Architecture

### Systolic Array

The accelerator currently contains an **8×8 grid of processing elements**.

Matrix A elements move horizontally through the array, while matrix B elements move vertically. This allows the PEs to reuse data as it moves through the array instead of repeatedly fetching the same operands.

Each PE receives:

* one A operand
* one B operand
* validity signals for both operands

and produces:

* a partial sum
* the A operand for the next PE
* the B operand for the next PE
* a validity signal

### Processing Element

The PE uses a pipelined datapath consisting of input registers, multiplication, and accumulation.

```text
        INT8 A
           │
           ├──────┐
           │      │
           ▼      ▼
        Zero Gating
           │
           ▼
      Booth Multiplier
           │
           ▼
          INT16
           │
           ▼
     INT32 Accumulator
           │
           ▼
        Output
```

The current implementation uses:

* **Input:** signed INT8
* **Multiplication:** INT8 × INT8
* **Product:** INT16
* **Accumulator:** INT32
* **Output:** INT16

The accumulator also includes saturation logic before the output is produced.

## Multiplier Datapath

The PE multiplier is implemented using a small custom multiplier datapath rather than relying on a single behavioral multiplication operator.

### Radix-4 Booth Encoding

The multiplier uses a **Radix-4 Booth encoder** to generate four partial products from the 8-bit operands.

The Booth encoder produces the required multiples of the multiplicand:

```text
0
+M
+2M
-M
-2M
```

The partial products are then shifted according to their position in the multiplier.

### Wallace Tree

The four partial products are reduced using a **Wallace-tree style carry-save reduction**.

Carry-save adders reduce the number of operands before the final addition.

### Kogge-Stone Adder

A **Kogge-Stone parallel-prefix adder** is used for the final addition in the multiplier datapath.

The multiplier therefore follows:

```text
INT8 operands
     │
     ▼
Radix-4 Booth Encoder
     │
     ▼
Partial Products
     │
     ▼
Wallace Tree
     │
     ▼
Kogge-Stone Adder
     │
     ▼
INT16 product
```

## Zero Gating

The PE includes zero gating before multiplication.

If either input operand is zero, the multiplier inputs are forced to zero and the corresponding multiplication activity is suppressed.

This was added to reduce unnecessary switching for sparse data.

The zero-gating logic is currently implemented at the PE level, before the Booth multiplier.

## FIFO-Based Data Movement

The systolic array is fed through FIFO banks rather than directly from the input buffers.

The FIFO controller is responsible for:

* reading blocks of data from the input buffers
* distributing data across the FIFO banks
* controlling FIFO writes and reads
* gradually enabling FIFO reads as data becomes available
* providing the operands and validity signals to the PE array

This allows the array to start computation while the remaining input data is still being loaded.

## Output Handling

The PE array produces one output stream per row.

The output logic detects valid results from the PE grid and places them onto the output bus. The output buffer then stores the resulting matrix elements.


## Verification

The design was developed and tested using RTL simulation.

The individual blocks and the complete matrix multiplication datapath were tested during development, including:

* FIFO operation
* FIFO controller operation
* PE operation
* systolic-array data movement
* matrix multiplication
* partially filled FIFO computation
* zero-gating behaviour

The project uses **Verilator** for simulation.

## Tools

* SystemVerilog / Verilog
* Verilator
* Git / GitHub

The RTL can also be taken further through synthesis and physical-design flows using tools such as Yosys and OpenROAD.

## Current Status

The current implementation is an **8×8 INT8 systolic-array matrix multiplication accelerator** with:

* pipelined processing elements
* FIFO-based operand feeding
* custom Booth multiplier
* Wallace-tree reduction
* Kogge-Stone final adder
* INT32 accumulation
* output saturation
* zero-gating for zero operands

The project is currently focused on the RTL implementation and functional verification. Detailed area, timing, and power measurements have not yet been added.
