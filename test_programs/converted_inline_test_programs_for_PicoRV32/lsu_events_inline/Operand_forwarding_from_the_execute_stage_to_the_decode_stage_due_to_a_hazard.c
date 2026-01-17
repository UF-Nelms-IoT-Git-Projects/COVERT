int main(void)
{
    volatile int array[2] = {0x12345678, 0x9ABCDEF0};
    volatile int result = 0;

    register int *r4 __asm__("x4") = (int *)array;
    register int r6 __asm__("x6") = 1;

    __asm__ volatile(
        "lw  x3, 0(x4)\n"
        "add x5, x3, x6\n"
        :
        :
        : "x3", "x5", "memory"
    );

    (void)result;
    return 0;
}
