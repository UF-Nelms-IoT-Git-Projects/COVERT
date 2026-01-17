int main(void)
{
    unsigned int val;

    /* The OpenRISC assembler syntax for mfspr and mtspr is:
     * mfspr rD, K
     * mtspr K, rA
     * where K is the SPR number immediate.
     * We'll use r3 as the register for SPR access.
     * 
     * Since the compiler rejects the previous syntax, use minimal inline asm with correct mnemonics:
     *   mfspr rD, K
     *   mtspr K, rA
     */

    /* Move from special purpose register SPR 0 to r3 */
    asm volatile("mfspr r3, 0");

    /* Move from r3 to val to prevent optimization */
    asm volatile("or %0, r3, r0" : "=r"(val));

    /* Move to special purpose register SPR 0 from r3 */
    asm volatile("mtspr 0, r3");

    return (int)val;
}