int main(void)
{
    /* This test triggers the ctrl_epcr_o event by executing multiple branch instructions,
     * including conditional branches and an unconditional jump, to ensure pipeline control
     * signals update the PC and the event is triggered.
     */

    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 2;

    // First conditional branch
    if (y) {
        x = 42;      // Branch taken
    } else {
        x = 0;
    }

    // Second conditional branch to create pipeline activity
    if (z > 1) {
        x += 1;      // Branch taken
    } else {
        x -= 1;
    }

    // Inline assembly with multiple branch instructions to force PC update
    asm volatile(
        "l.j 1f\n"       /* Unconditional jump to label 1 */
        "l.jalr %0\n"    /* Jump and link register to address in %0 */
        "1:\n"
        :
        : "r"(&&label2)
    );

label2:
    // Another conditional branch in C to further stimulate pipeline control
    if (x > 40) {
        x = x * 2;
    } else {
        x = x / 2;
    }

    return (int)x;
}