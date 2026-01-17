int foo(int x)
{
    if (x > 0)
        return x;
    else
        return -x;
}

int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 2;

    // Conditional branches in C to generate branch instructions
    if (y != 0) {
        x = 42;  // Branch taken
    } else {
        x = 24;
    }

    if (z > 1) {
        x += 1;  // Branch taken
    } else {
        x -= 1;
    }

    // Inline assembly to force unconditional jump and jump-and-link instructions,
    // which update the PC and trigger branch target address calculation.
    asm volatile(
        "l.j 1f\n"        /* Unconditional jump to label 1 */
        "l.jalr %0\n"     /* Jump and link register to address in %0 */
        "1:\n"
        :
        : "r"(&&label2)
        : "memory"
    );

label2:
    // Another conditional branch to further stimulate branch target calculation
    if (x > 40) {
        x = x * 2;
    } else {
        x = x / 2;
    }

    // Loop with conditional branch to increase branch activity
    for (int i = 0; i < 5; i++) {
        if (i == 3) {
            x += i;
        }
    }

    // Call a function with branches to add more branch target calculations
    x = foo(x);

    return x;
}