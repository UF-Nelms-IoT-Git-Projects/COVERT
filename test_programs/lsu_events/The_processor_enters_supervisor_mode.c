int main(void)
{
    /* The previous inline assembly used incorrect syntax for mfspr, mtspr, and andi.
     * Correct syntax for mfspr and mtspr is: l.mfspr rD, rA, K and l.mtspr rA, rB, K
     * Correct syntax for andi is: l.andi rD, rA, K
     * We fix the instructions accordingly.
     */

    asm volatile(
        "l.mfspr r3, r0, 17\n\t"    // r3 = SR (SPR 17)
        "l.andi r3, r3, 0xFFFD\n\t" // Clear supervisor bit (bit 1) (0xFFFD = ~0x2)
        "l.mtspr r0, r3, 17\n\t"    // Write back to SR
        "l.trap 0\n\t"              // Trigger trap to enter supervisor mode
    );

    return 0;
}