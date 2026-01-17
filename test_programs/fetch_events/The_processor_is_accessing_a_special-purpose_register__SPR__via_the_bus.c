int main(void)
{
    /*
     * Analysis of given examples:
     * - The event "The processor is accessing a special-purpose register (SPR) via the bus"
     *   is triggered by executing l.mfspr and l.mtspr instructions that access SPRs.
     * - The root cause is that these instructions cause the processor to generate bus transactions
     *   to read/write SPRs, which triggers the immu_gen.immu_spr_bus_stb signal.
     * - The examples use SPR number 17, which is a valid SPR address.
     * - They use registers with known values and read back the SPR to prevent optimization,
     *   ensuring the instructions are executed.
     *
     * To create a new test program that triggers this event:
     * - Use a different SPR number (e.g., 18) to avoid copying exactly.
     * - Use different register numbers.
     * - Use a different known value.
     * - Use the same pattern: write SPR, read SPR, use read value in a conditional.
     */

    register unsigned int val asm("r5") = 0xCAFEBABE;
    register unsigned int read_val asm("r6");

    asm volatile (
        "l.mtspr %1, %0, 18\n"  /* Write val (r5) to SPR 18 */
        "l.mfspr %0, %1, 18\n"  /* Read SPR 18 back into read_val (r6) */
        : "=r"(read_val)
        : "r"(val)
    );

    /* Use read_val to prevent optimization */
    if (read_val == 0xCAFEBABE)
        return 0;
    else
        return 1;
}