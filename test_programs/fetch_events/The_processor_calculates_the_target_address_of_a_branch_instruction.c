int main(void)
{
    /* To ensure the processor calculates the target address of a branch instruction,
     * we use a conditional branch instruction that will actually be taken.
     * The 'l.bf' branches if the flag is set; we first set the flag using 'l.sfeqi'.
     * This guarantees the branch target calculation event triggers.
     */
    asm volatile(
        "l.sfeqi r0, 0\n"   /* Set flag if r0 == 0 (always true) */
        "l.bf 1f\n"         /* Branch if flag set to label 1 */
        "l.nop 0\n"
        "l.nop 0\n"
        "l.nop 0\n"
        "1:\n"
        :
        :
        : 
    );

    return 0;
}