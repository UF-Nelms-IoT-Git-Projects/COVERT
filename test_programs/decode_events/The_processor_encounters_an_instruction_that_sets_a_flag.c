int main(void)
{
    volatile int a = 5;
    volatile int b = 3;
    volatile int c;

    /* Use an explicit flag-setting instruction: l.sfeq (Set Flag if Equal) */
    __asm__ volatile (
        "l.sfeq %0, %1\n\t"  // Set flag if a == b
        : /* no outputs */
        : "r"(a), "r"(b)
    );

    /* Use c to prevent optimization */
    c = a - b;
    return c;
}