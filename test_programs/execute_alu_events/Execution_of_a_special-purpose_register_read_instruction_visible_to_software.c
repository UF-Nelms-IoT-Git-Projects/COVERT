int main(void)
{
    unsigned int val;
    unsigned int spr_num = 0;
    unsigned int spr_val;

    /* Use inline assembly with the valid OpenRISC mnemonic "l.mfspr" to read from SPR.
     * l.mfspr rD, rA, K reads the SPR specified by immediate K into rD.
     * Since the original used registers, we replace with immediate 0 to read SPR 0.
     * This triggers the op_mfspr_i event.
     */
    asm volatile("l.mfspr %0, %1, 0" : "=r"(spr_val) : "r"(spr_num));

    /* Prevent compiler optimizing away */
    val = spr_val;

    return (int)val;
}