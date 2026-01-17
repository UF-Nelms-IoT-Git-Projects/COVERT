int main(void)
{
    /*
     * The instruction cache enablement state (ic_enable) is controlled by privileged
     * writes to special control registers. This cannot be triggered by pure ISO C.
     *
     * Use inline assembly to write to the special register that controls the instruction
     * cache enable bit. This example toggles the instruction cache enable bit by writing
     * to the special register (e.g., the processor's control/status register).
     *
     * The exact special register and bit depend on the implementation, but here we
     * demonstrate a privileged write using the "l.mtspr" instruction (Move to Special Register).
     *
     * This example assumes the special register number for cache control is 17 (SPR17),
     * and toggles the cache enable bit by writing a value with bit 0 set.
     */

    /* The correct syntax for l.mtspr is: l.mtspr rA, rS, SPR */
    /* We must specify the SPR number as an immediate, not a register. */

    register unsigned int spr_val asm("r3") = 1; /* Enable bit set */

    asm volatile(
        "l.mtspr r3, %0, 17"
        :
        : "r"(spr_val)
        : "memory");

    return 0;
}