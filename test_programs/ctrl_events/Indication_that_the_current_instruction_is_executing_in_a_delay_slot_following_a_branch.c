int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    // Conditional branch: if (y) generates a branch instruction
    if (y)
    {
        // Instruction immediately following the branch (delay slot)
        x = 123;
    }
    else
    {
        x = 0;
    }

    // Another branch to create multiple delay slot executions
    if (x == 123)
    {
        // Delay slot instruction after branch
        x += 1;
    }
    else
    {
        x -= 1;
    }

    // Inline assembly to force an unconditional jump with a delay slot instruction
    asm volatile(
        "l.j 1f\n"       // unconditional jump to label 1 (branch instruction)
        "l.addi %0, %0, 1\n" // delay slot instruction: increment x (must be immediately after branch)
        "1:\n"
        : "+r"(x)
        :
        : "memory"
    );

    return x;
}