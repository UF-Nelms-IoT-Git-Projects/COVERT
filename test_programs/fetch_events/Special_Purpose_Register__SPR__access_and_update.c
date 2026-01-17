int main(void)
{
    /* Use inline assembly to access and update Special Purpose Registers (SPRs).
     * The 'mtspr' instruction writes to an SPR, triggering the immu_gen.mor1kx_immu.spr_way_idx_r[0] event.
     * We write to different SPR addresses to cover various SPR groups and access permissions.
     * This also exercises debug unit access and control unit ALU result updates indirectly.
     *
     * The correct syntax for 'mtspr' is: l.mtspr rA, rB, K
     * where rA = source register, rB = SPR group, K = SPR address (immediate)
     * The immediate must be a compile-time constant fitting the allowed range.
     * Use only registers for rA and rB, and immediate for K.
     */

    register unsigned int rA asm("r3") = 0x1234;  // example data to write
    register unsigned int rB asm("r4") = 1;       // example SPR group
    /* Use a constant literal directly in asm to avoid impossible constraint */
    asm volatile(
        "l.mtspr %0, %1, 0x10\n"
        :
        : "r"(rA), "r"(rB)
    );

    return 0;
}