int main(void)
{
    volatile int r2 = 10;
    volatile int r3 = 20;
    volatile int r5 = 30;
    volatile int r6 = 15;
    volatile int r1, r4;

    // Arithmetic instructions: ADD and SUB to exercise b_mux operand selection
    r1 = r2 + r3;  // ADD R1, R2, R3
    r4 = r5 - r6;  // SUB R4, R5, R6

    // Branch instruction with immediate destination to exercise b_mux behavior
    // Using valid OR1K mnemonic: l.j 8 (jump forward by 8 bytes)
    asm volatile("l.j 8");

    // Use the results to prevent optimization
    return r1 + r4;
}