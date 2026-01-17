int main(void)
{
    volatile unsigned int val = 0;

    /*
     * Trigger the event "Register file data is being written to the special purpose register bus"
     * by executing a move-to-special-purpose-register instruction (l.mtspr).
     * This instruction writes data from a general-purpose register to the SPR bus,
     * causing spr_bus_dat_o to be driven.
     *
     * Use inline assembly with correct syntax:
     * l.mtspr rA, rB, K
     * where rA = source register (r3),
     *       rB = SPR number register (r0, dummy),
     *       K  = immediate SPR number (e.g., 17).
     */

    val = 0x12345678;
    asm volatile(
        "l.mtspr r3, r0, 17\n"
        :
        : "r"(val)
        : "r3"
    );

    return 0;
}