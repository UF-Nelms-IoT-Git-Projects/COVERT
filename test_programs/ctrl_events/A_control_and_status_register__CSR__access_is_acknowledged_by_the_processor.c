int main(void)
{
    /* Access a special-purpose register (SPR) to provoke spr_access_ack.
     * The OpenRISC 1000 architecture uses the "l.mfspr" instruction with two operands:
     * l.mfspr rD, rA, K
     * where rD = destination register,
     *       rA = source register (usually r0 for zero),
     *       K  = SPR number immediate.
     * 
     * To read SPR 0, use r0 as rA and 0 as K.
     */

    unsigned int val;

    asm volatile("l.mfspr %0, r0, 0" : "=r"(val));

    /* Use val to prevent optimization */
    if (val == 0xFFFFFFFF)
        return 1;

    return 0;
}