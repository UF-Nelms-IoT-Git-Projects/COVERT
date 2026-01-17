int main(void)
{
    /*
     * The original inline assembly used 'nop' and 'beq' instructions which are not recognized.
     * According to the OpenRISC ISA, the correct mnemonics are 'l.nop' and conditional branches
     * like 'l.bf' (branch if flag) or 'l.bnf' (branch if no flag). Since we want an unconditional
     * branch, we use 'l.j' (jump) to a label. We also use 'l.nop' for no-operation.
     *
     * This triggers instruction fetch pipeline effects by inserting no-ops and a jump.
     */

    asm volatile(
        "l.nop\n"          /* no operation */
        "l.j 1f\n"         /* jump to label 1 */
        "l.nop\n"          /* no operation */
        "1:\n"
        "l.nop\n"          /* no operation */
    );

    return 0;
}