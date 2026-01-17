int main(void)
{
    unsigned int spr_val;

    /* To reliably trigger the event "Reading a special-purpose register value as part of an instruction’s execution",
     * perform multiple reads from a special-purpose register using the l.mfspr instruction.
     * This ensures the event is triggered at least once during execution.
     *
     * Use inline assembly with the correct OR1K syntax:
     *   l.mfspr rD, rA, K
     * where rD = destination register (spr_val),
     *       rA = r0 (zero register),
     *       K  = SPR number (0).
     */
    for (int i = 0; i < 10; i++) {
        asm volatile(
            "l.mfspr %0, r0, 0"
            : "=r"(spr_val)
            :
            : /* no clobbers */
        );

        /* Use spr_val to prevent optimization */
        if (spr_val == 0xFFFFFFFF)
            return 1;
    }

    return 0;
}