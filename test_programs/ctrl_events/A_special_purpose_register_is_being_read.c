int main(void)
{
    unsigned int val;

    /* Trigger the event "A special purpose register is being read" by executing
     * a Move From Special-Purpose Register (l.mfspr) instruction.
     * According to the OR1K ISA, the syntax is:
     *   l.mfspr rD, rA, K
     * where rD = destination register,
     *       rA = source register (usually r0 for direct SPR access),
     *       K  = immediate SPR number.
     *
     * Here, we read from SPR number 0 into val.
     */
    asm volatile(
        "l.mfspr %0, r0, 0"
        : "=r"(val)
    );

    (void)val; /* Prevent unused variable warning */

    return 0;
}