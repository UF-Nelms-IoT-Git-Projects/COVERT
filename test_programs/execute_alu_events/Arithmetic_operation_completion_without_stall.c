int main(void)
{
    volatile int a = 1, b = 2, c = 3, d = 4, e = 5, f = 6;
    volatile int res = 0;

    // Sequence of independent arithmetic operations to avoid stalls
    res = a + b;  // add
    res = c - d;  // sub

    // Use valid OpenRISC-1000 mnemonics in inline asm

    // Multiply: l.mul r3, r4, r5
    asm volatile("l.mul r3, r4, r5");

    // Divide: l.div r6, r7, r8
    asm volatile("l.div r6, r7, r8");

    // Shift left logical: l.sll r9, r10, r11
    asm volatile("l.sll r9, r10, r11");

    // Find-first-set is not a standard mnemonic; use a sequence of instructions in C instead
    // To provoke the event, we can do a bit scan using C builtins or shifts
    // But since inline asm for ffs is not allowed, omit it

    // Comparison: use l.sfeq (set flag if equal) as a proxy for cmp
    asm volatile("l.sfeq r14, r15");

    return (int)res;
}