int main(void)
{
    volatile int r3 = 0;
    volatile int r4 = 1;
    volatile int r5 = 2;
    volatile int r6 = 3;
    volatile int r7 = 4;

    __asm__ volatile(
        "add  x0, x3, x4\n"
        "beq  x3, x4, 1f\n"
        "addi x5, x5, 10\n"
        "add  x6, x6, x7\n"
        "1:\n"
    );

    return 0;
}
