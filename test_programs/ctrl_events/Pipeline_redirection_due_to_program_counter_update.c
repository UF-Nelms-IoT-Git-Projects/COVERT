int main(void)
{
    /* This program triggers pipeline redirection due to program counter update
     * by using a combination of C control flow and inline assembly jump instructions.
     * The conditional branches compile to branch instructions that update the PC.
     * The indirect jump via a volatile function pointer forces a jump, causing pipeline redirection.
     */

    volatile int x = 0;
    volatile int y = 1;

    if (y)
    {
        x = 1;
    }
    else
    {
        x = 2;
    }

    for (int i = 0; i < 3; i++)
    {
        if (i == 1)
            x += 10;
        else
            x += 5;
    }

    /* Use a volatile function pointer to force a jump (pipeline redirection) */
    void (*func_ptr)(void) = (void (*)(void))&&label_jump;
    if (x > 0)
        func_ptr();

label_jump:
    x += 100;

    /* Inline assembly to force an unconditional jump to label asm_target,
     * causing explicit PC update and pipeline redirection.
     */
    asm volatile(
        "l.j asm_target\n"   /* id: l.j */
        "l.nop\n"            /* Use l.nop (valid OR1K nop) in delay slot */
        "asm_target:\n"
        "l.nop\n"
    );

    return x;
}