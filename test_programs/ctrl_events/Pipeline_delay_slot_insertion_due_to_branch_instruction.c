int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 2;

    // First conditional branch to trigger pipeline delay slot
    if (y) {
        x = 42;  // Branch taken
    } else {
        x = 0;
    }

    // Second conditional branch to increase branch activity
    if (z > 1) {
        x += 1;  // Branch taken
    } else {
        x -= 1;
    }

    // Inline assembly with unconditional jump and jump and link register
    // to provoke pipeline delay slot insertion due to branch instructions
    asm volatile(
        "l.j 1f\n"        // Unconditional jump to label 1
        "l.jalr %0\n"     // Jump and link register to address in %0
        "1:\n"
        :
        : "r" (&&label2)
    );

label2:
    // Another conditional branch to further stimulate pipeline control signals
    if (x > 40) {
        x = x * 2;
    } else {
        x = x / 2;
    }

    return (int)x;
}