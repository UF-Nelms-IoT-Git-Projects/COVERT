int main(void)
{
    /* Trigger the event "The processor writes to a special-purpose register" by executing
     * a move-to-spr (mtspr) instruction using the correct OR1K syntax:
     * l.mtspr rA, rB, K
     * where:
     *   rA = source general-purpose register containing the data to write
     *   rB = general-purpose register used as SPR number base (usually r0)
     *   K  = immediate SPR number
     *
     * This inline assembly writes the contents of r3 into SPR number 17.
     * This triggers the spr_we signal as the processor writes to the special-purpose register.
     */
    asm volatile("l.mtspr r3, r0, 17");

    return 0;
}