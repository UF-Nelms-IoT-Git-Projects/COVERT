int main(void)
{
    /* 
     * This test triggers PC updates through various control flow changes:
     * - Normal sequential flow by executing simple instructions.
     * - Conditional branch to test branch taken/not taken.
     * - Unconditional jump to test direct PC update.
     * - Exception by executing an illegal instruction to cause exception vector branching.
     * - Debug or breakpoint events cannot be triggered by pure C here, so omitted.
     */

    volatile int x = 0;
    volatile int y = 1;

    /* Normal sequential instructions */
    x = 1;
    y = 2;
    x = x + y;

    /* Conditional branch: if y != 0, jump over next instruction */
    if (y != 0)
        x = 3;
    else
        x = 4;

    /* Unconditional jump simulated by goto */
    goto label_jump;
    x = 5; /* This should be skipped */
label_jump:
    x = 6;

    /* Trigger exception by executing an illegal instruction using inline asm */
    /* 
     * Using an undefined instruction to cause an exception.
     * The JSON does not provide an illegal instruction opcode,
     * so we use a known illegal opcode encoding.
     * 
     * Since no JSON instructions for illegal ops are given,
     * we use inline asm with .word directive to emit an invalid opcode.
     */
    asm volatile(".word 0xFFFFFFFF"); /* Illegal instruction to cause exception */

    /* After exception handling, normal flow continues */
    x = 7;

    return 0;
}