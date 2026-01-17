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

    /* Use inline assembly to ensure continuous decode stage activity without stalls */
    __asm__ volatile (
        "l.add %0, %1, %2\n\t"   /* a = b + c */
        "l.sub %3, %4, %5\n\t"   /* d = e - f */
        "l.xor %6, %7, %8\n\t"   /* g = h ^ i */
        "l.and %9, %0, %3\n\t"   /* j = a & d */
        "l.or %1, %2, %6\n\t"    /* b = c | g */
        "l.add %4, %5, %9\n\t"   /* e = f + j */
        "l.sub %7, %8, %0\n\t"   /* h = i - a */
        "l.xor %2, %3, %4\n\t"   /* c = d ^ e */
        "l.and %5, %6, %7\n\t"   /* f = g & h */
        "l.or %8, %9, %1\n\t"    /* i = j | b */
        : "=r"(a), "=r"(b), "=r"(c), "=r"(d), "=r"(e), "=r"(f), "=r"(g), "=r"(h), "=r"(i), "=r"(j)
        : "1"(b), "2"(c), "4"(e), "5"(f), "7"(h), "8"(i), "9"(j), "0"(a), "3"(d), "6"(g)
        : /* no clobbers */
    );

    return a + b + c + d + e + f + g + h + i + j;
}