int main(void)
{
    volatile int a = 5;
    volatile int b = 3;
    volatile int c;

    /* Use inline assembly with the correct OR1K mnemonic 'l.add' to perform addition
     * that updates the processor's condition flags, triggering op_setflag_i.
     * Registers r3, r4, r5 are used, with r4 and r5 loaded from a and b.
     */

    asm volatile(
        "l.add r3, r4, r5\n"
        :
        : "r"(a), "r"(b)
        : "r3"
    );

    /* Prevent optimization */
    c = a + b;

    return (int)c;
}