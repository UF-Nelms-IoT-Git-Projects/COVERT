int main(void)
{
    /* To guarantee the processor is operating in supervisor mode,
     * explicitly set the MSR supervisor bit (bit 1) in the Machine State Register (SPR 17).
     * This triggers the supervisor_mode_i signal.
     *
     * The l.mfspr and l.mtspr instructions use the syntax:
     *   l.mfspr rD, rA, K
     *   l.mtspr rA, rB, K
     * where rA and rB are registers, and K is the SPR number.
     * We use r0 (zero) for the register operand where needed.
     */

    unsigned int msr;

    __asm__ volatile (
        "l.mfspr %0, r0, 17\n\t"      /* Read MSR (SPR 17) into msr */
        "l.ori %0, %0, 0x2\n\t"       /* Set supervisor mode bit (bit 1) */
        "l.mtspr r0, %0, 17\n\t"      /* Write back to MSR */
        :
        "=r"(msr)
        :
        : "memory"
    );

    /* Add a dummy instruction to ensure the pipeline processes the mode change */
    __asm__ volatile ("l.nop 0\n\t");

    return 0;
}