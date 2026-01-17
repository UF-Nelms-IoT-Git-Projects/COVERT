int main(void)
{
    /* To reliably trigger the event "The processor acknowledges a successful write to a special purpose register",
     * we perform a read-modify-write sequence on an SPR using the correct l.mfspr and l.mtspr instructions.
     * This ensures the processor performs a valid SPR write acknowledged by the hardware.
     *
     * The instructions use:
     *   l.mfspr rD, rA, K  - Move from SPR K to rD
     *   l.mtspr rA, rB, K  - Move from rA to SPR K, with rB as SPR number register (dummy r0)
     *
     * We use SPR number 17 as an example.
     */

    unsigned int val;

    /* Read the current value from SPR 17 */
    asm volatile("l.mfspr %0, r0, 17" : "=r"(val));

    /* Modify the value */
    val += 1;

    /* Write the modified value back to SPR 17 */
    asm volatile("l.mtspr r0, %0, 17" : : "r"(val));

    return 0;
}