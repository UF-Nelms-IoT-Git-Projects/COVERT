int main(void)
{
    /* Access and modify a special-purpose register (SPR) using inline assembly.
     * This triggers the "checking" signal related to SPR access or modification.
     * Use correct syntax for l.mtspr and l.mfspr instructions with registers.
     */

    unsigned int spr_val;
    register unsigned int val asm("r3") = 0x12345678;
    register unsigned int spr_num asm("r4") = 17;

    /* Write to SPR number 17 */
    asm volatile("l.mtspr %1, %0" : : "r"(val), "r"(spr_num)); /* id: l.mtspr */

    /* Read back from SPR number 17 */
    asm volatile("l.mfspr %0, %1" : "=r"(spr_val) : "r"(spr_num)); /* id: l.mfspr */

    /* Use spr_val to prevent optimization */
    if (spr_val == 0x12345678)
        return 0;
    else
        return 1;
}