int main(void)
{
    /*
     * Analysis of the given examples:
     * - All use the l.mtspr instruction to write to a special-purpose register (SPR).
     * - The SPR number used is 17, which is the processor status register, a privileged writable SPR.
     * - The instruction uses explicit registers for the source value and SPR number or group.
     * - The instruction must be executed in privileged mode to actually perform the write and trigger the event.
     * - Some examples add a delay loop or read back the SPR to ensure the write commits and is not optimized away.
     *
     * Root cause for triggering the event:
     * - Executing a privileged instruction that writes to a valid SPR.
     * - The instruction must be correctly formed with valid operands.
     * - The source register must hold a non-constant value to avoid optimization.
     * - The SPR number must be valid and writable.
     *
     * Fix for the "impossible constraint" error:
     * - The 'i' constraint (immediate) cannot be used with a variable spr_num.
     * - Use a literal immediate constant directly in the asm string.
     * - Use registers only for spr_val and spr_group.
     */

    register unsigned int spr_val asm("r5") = 0xCAFEBABE;
    register unsigned int spr_group asm("r6") = 0;  /* SPR group 0 */

    asm volatile(
        "l.mtspr %0, %1, 17\n\t"
        :
        : "r"(spr_val), "r"(spr_group)
        : "memory"
    );

    /* Delay loop to ensure the write commits and event triggers */
    for (volatile int i = 0; i < 10; i++) {
        asm volatile("l.nop 0");
    }

    return 0;
}