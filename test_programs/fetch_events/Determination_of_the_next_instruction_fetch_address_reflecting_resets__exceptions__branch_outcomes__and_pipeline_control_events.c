int main(void)
{
    /* This test triggers various control flow changes to exercise pc_fetch:
     * - Conditional branches with unpredictable outcomes
     * - Unconditional jumps
     * - Exception via illegal instruction
     * - System call (trap)
     * - Debug breakpoint (using illegal instruction as proxy)
     * - Sequential instructions to observe default PC increment
     *
     * Pure C cannot generate illegal instructions or explicit traps,
     * so minimal inline asm is used for those.
     */

    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 0;

    /* Sequential instructions */
    x = 1;
    y = 2;

    /* Conditional branch: unpredictable outcome */
    if (x != y)
        z = 3;
    else
        z = 4;

    /* Unconditional jump via goto */
    goto label_jump;
label_jump:
    z = 5;

    /* Inline asm to trigger an illegal instruction (exception) */
    asm volatile(".long 0xFFFFFFFF"); /* illegal instruction to cause exception */

    /* Inline asm to trigger a system call (trap) */
    asm volatile("l.trap 0"); /* id=0x1a encoding=0x7c00001a example_hex=0x7c00001a */

    /* Inline asm to simulate debug breakpoint (using illegal instruction again) */
    asm volatile(".long 0xFFFFFFFF");

    /* Sequential instructions after exceptions */
    x = 6;
    y = 7;

    return x + y + z;
}