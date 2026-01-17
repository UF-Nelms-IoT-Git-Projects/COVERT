int main(void)
{
    /* Access special-purpose registers using inline assembly to provoke spr_bus_addr_i.
     * The or1k ISA uses l.mtspr and l.mfspr instructions to write/read SPRs.
     * The correct syntax is: l.mtspr rA, rB, K (where K is SPR number)
     * and l.mfspr rD, rA, K.
     * We'll use registers and specify SPR number as immediate.
     */

    register unsigned int val asm("r3") = 0x12345678;
    register unsigned int read_val asm("r4");

    asm volatile (
        "l.mtspr %1, %0, 17\n"  /* Move val (r3) to SPR 17 */
        "l.mfspr %0, %1, 17\n"  /* Read SPR 17 back into read_val (r4) */
        : "=r"(read_val)
        : "r"(val)
    );

    /* Use read_val to prevent optimization */
    if (read_val == 0x12345678)
        return 0;
    else
        return 1;
}