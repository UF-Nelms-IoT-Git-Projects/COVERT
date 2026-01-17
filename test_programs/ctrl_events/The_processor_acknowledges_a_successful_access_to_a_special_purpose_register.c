int main(void)
{
    /* To reliably trigger the event "The processor acknowledges a successful access to a special purpose register",
     * we perform multiple accesses to different SPRs using both l.mfspr and l.mtspr instructions.
     * This stresses the SPR access logic and ensures the ctrl_mfspr_ack_o signal is asserted.
     *
     * We read from SPR 0 and SPR 17, then write back modified values to SPR 17 and SPR 1.
     * This sequence exercises both read and write SPR accesses with different SPR numbers.
     */

    unsigned int val0, val17, val1;

    // Read from SPR 0
    asm volatile(
        "l.mfspr %0, r0, 0"
        : "=r"(val0)
    );

    // Read from SPR 17
    asm volatile(
        "l.mfspr %0, r0, 17"
        : "=r"(val17)
    );

    // Modify val17 and val0 to ensure real writes
    val17 += 1;
    val0 += 2;

    // Write back to SPR 17
    asm volatile(
        "l.mtspr r0, %0, 17"
        :
        : "r"(val17)
    );

    // Write back to SPR 1
    asm volatile(
        "l.mtspr r0, %0, 1"
        :
        : "r"(val0)
    );

    (void)val0;
    (void)val17;
    (void)val1;

    return 0;
}