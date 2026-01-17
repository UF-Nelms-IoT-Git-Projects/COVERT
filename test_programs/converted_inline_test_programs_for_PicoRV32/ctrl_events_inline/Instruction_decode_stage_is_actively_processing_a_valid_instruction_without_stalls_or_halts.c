int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 3;
    volatile int d = 4;
    volatile int e = 5;
    volatile int f = 6;
    volatile int g = 7;
    volatile int h = 8;
    volatile int i = 9;
    volatile int j = 10;

    __asm__ volatile (
        "add %0, %1, %2\n\t"
        "sub %3, %4, %5\n\t"
        "xor %6, %7, %8\n\t"
        "and %9, %0, %3\n\t"
        "or  %1, %2, %6\n\t"
        "add %4, %5, %9\n\t"
        "sub %7, %8, %0\n\t"
        "xor %2, %3, %4\n\t"
        "and %5, %6, %7\n\t"
        "or  %8, %9, %1\n\t"
        : "=r"(a), "=r"(b), "=r"(c), "=r"(d), "=r"(e), "=r"(f), "=r"(g), "=r"(h), "=r"(i), "=r"(j)
        : "1"(b), "2"(c), "4"(e), "5"(f), "7"(h), "8"(i), "9"(j), "0"(a), "3"(d), "6"(g)
    );

    return a + b + c + d + e + f + g + h + i + j;
}
