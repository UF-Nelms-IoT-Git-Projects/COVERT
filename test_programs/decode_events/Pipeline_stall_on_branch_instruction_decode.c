int main(void)
{
    /* To reliably trigger a pipeline stall on branch instruction decode (decode_op_bf_o),
     * we must issue multiple branch instructions back-to-back, especially conditional branches
     * that depend on flag status set by previous instructions.
     *
     * The root cause of the stall is the decode stage encountering consecutive branch instructions,
     * which require the pipeline to wait for branch resolution and flag evaluation.
     *
     * This test uses explicit OpenRISC branch instructions (l.bf, l.bnf) combined with flag-setting
     * instructions (l.sfeq) in a tight loop to cause repeated decode stalls.
     */

    asm volatile(
        "l.movhi r3, 0\n"        /* r3 = 0 */
        "l.movhi r4, 1\n"        /* r4 = 1 */

        "loop:\n"
        "l.sfeq r3, r4\n"        /* Set flag if r3 == r4 (false) */
        "l.bnf skip1\n"          /* Branch if flag not set (true) */
        "l.nop 0\n"
        "skip1:\n"

        "l.sfeq r3, r3\n"        /* Set flag if r3 == r3 (true) */
        "l.bf skip2\n"           /* Branch if flag set (true) */
        "l.nop 0\n"
        "skip2:\n"

        "l.sfeq r4, r4\n"        /* Set flag if r4 == r4 (true) */
        "l.bf skip3\n"           /* Branch if flag set (true) */
        "l.nop 0\n"
        "skip3:\n"

        "l.sfeq r3, r4\n"        /* Set flag if r3 == r4 (false) */
        "l.bnf skip4\n"          /* Branch if flag not set (true) */
        "l.nop 0\n"
        "skip4:\n"

        "l.addi r3, r3, 1\n"     /* Increment r3 */

        /* Replace invalid l.sflts with valid flag set instruction:
         * Use l.sfltsi (Set Flag if Less Than Immediate Signed) with immediate 2
         * to check if r3 < 2, setting the flag accordingly.
         */
        "l.sfltsi r3, 2\n"       /* Set flag if r3 < 2 (signed) */

        "l.bf loop\n"            /* Branch if flag set (loop again) */
        "l.nop 0\n"
        :
        :
        : "r3", "r4"
    );

    return 0;
}