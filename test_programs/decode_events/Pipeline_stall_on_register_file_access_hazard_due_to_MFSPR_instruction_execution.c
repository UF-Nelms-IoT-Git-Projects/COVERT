int main(void)
{
    /* Correct MFSPR usage requires specifying the SPR number as an immediate, not a register.
     * According to the OR1K ISA, the syntax is:
     *   l.mfspr rD, rA, K
     * where rD = destination register,
     *       rA = base register (usually r0 for zero),
     *       K  = SPR number immediate.
     *
     * We'll read from SPR number 0 (typically the SPR for the processor version or similar).
     * This triggers the pipeline stall event.
     */

    asm volatile("l.mfspr r3, r0, 0");

    return 0;
}