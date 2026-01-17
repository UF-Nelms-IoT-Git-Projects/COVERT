int main(void)
{
    volatile int r1 = 0x10;
    volatile int r2 = 0x20;
    volatile int r3;

    // Sequence to cause pipeline stall due to operand hazard on register file access:
    // 1. Load from address in r1
    // 2. Immediately use loaded value in arithmetic instruction
    // 3. Followed by another instruction accessing the same register file

    // Load from address in r1
    r3 = *((volatile int *)r1);

    // Arithmetic using r3 and r2, dependent on load result
    r3 = r3 + r2;

    // Another arithmetic instruction using r3 to cause register file access hazard
    r3 = r3 ^ r2;

    // Prevent optimization
    return r3;
}