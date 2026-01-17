int main(void)
{
    /*
     * This program triggers the event "Pipeline fetch stage is stalled waiting for instruction fetch to become valid"
     * by causing frequent indirect jumps and pipeline redirections.
     *
     * It uses conditional branches, indirect function pointer calls, and inline assembly jumps
     * to create instruction fetch stalls due to non-contiguous code fetches and pipeline bubbles.
     */

    volatile int x = 0;
    volatile int y = 1;

    // Conditional branches to generate control flow changes
    if (y)
    {
        x = 1;
    }
    else
    {
        x = 2;
    }

    for (int i = 0; i < 4; i++)
    {
        if (i == 2)
            x += 10;
        else
            x += 5;
    }

    // Forward declarations of scattered label functions
    void label0(void);
    void label1(void);
    void label2(void);
    void label3(void);

    // Volatile array of function pointers to scattered labels
    void (*volatile funcs[4])(void) = {
        label0, label1, label2, label3
    };

    // Loop to repeatedly call functions indirectly, causing fetch stalls
    for (int i = 0; i < 5000; ++i) {
        funcs[i % 4]();
    }

    // Use a volatile function pointer to force an indirect jump (pipeline redirection)
    void (*volatile func_ptr)(void) = (void (*)(void))&&jump_target;
    if (x > 0)
        func_ptr();

jump_target:
    x += 100;

    // Inline assembly to force an unconditional jump to label asm_target,
    // causing explicit PC update and pipeline redirection.
    asm volatile(
        "l.j asm_target\n"   /* id: l.j */
        "l.nop\n"            /* valid OR1K nop in delay slot */
        "asm_target:\n"
        "l.nop\n"
    );

    // Prevent compiler optimizing away x
    if (x == 0)
        return 1;

    return 0;
}

// Definitions of scattered labels with valid OR1K nop instruction
void label0(void) { asm volatile("l.nop" ::: "memory"); }
void label1(void) { asm volatile("l.nop" ::: "memory"); }
void label2(void) { asm volatile("l.nop" ::: "memory"); }
void label3(void) { asm volatile("l.nop" ::: "memory"); }