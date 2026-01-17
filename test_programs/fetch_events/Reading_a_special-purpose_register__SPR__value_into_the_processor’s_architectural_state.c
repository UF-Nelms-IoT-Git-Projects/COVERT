int main(void)
{
    unsigned int spr_val;

    /* The original "mfspr" instruction is unrecognized.
     * According to the OpenRISC ISA, the correct mnemonic to read from a special-purpose register is "l.mfspr".
     * The syntax is: l.mfspr rD, rA, K
     * Where rD = destination register, rA = source register, K = SPR number.
     * We'll read SPR number 0 (commonly the processor version register) using r0 as base and immediate 0.
     */

    asm volatile("l.mfspr %0, r0, 0" : "=r"(spr_val));

    /* Use spr_val to prevent optimization */
    if (spr_val == 0xFFFFFFFF)
        return 1;

    return 0;
}