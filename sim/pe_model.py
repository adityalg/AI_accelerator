import numpy as np

N = 16
F = 8
ACC_WIDTH = 48

MAX_16 = 2**15 - 1
MIN_16 = -2**15

def to_signed(val, bits):
    mask = (1 << bits) - 1
    val &= mask
    if val & (1 << (bits-1)):
        val -= (1 << bits)
    return val


class PEModel:
    def __init__(self):
        self.acc = 0

    def step(self, A, B):

        A = to_signed(A, 16)
        B = to_signed(B, 16)

        product = to_signed(A * B, 32)

        self.acc = to_signed(self.acc + product, 48)

        acc_shifted = to_signed(self.acc >> F, 48)

        if acc_shifted > MAX_16:
            out = MAX_16
        elif acc_shifted < MIN_16:
            out = MIN_16
        else:
            out = to_signed(acc_shifted, 16)

        return out
