int main(void)
{
    volatile int i;

    // Use inline assembly to force a jump instruction to trigger instruction fetch from a new address
    // Replace 'nop' with 'l.nop 0' which is the correct no-operation instruction in OpenRISC
    for (i = 0; i < 5; i++) {
        __asm__ volatile (
            "l.j 2f\n\t"     // Jump forward to label 2
            "l.nop 0\n\t"    // Delay slot nop
            "l.nop 0\n\t"    // Delay slot nop
            "2:\n\t"
            :
            :
            : "memory"
        );
    }

    return 0;
}