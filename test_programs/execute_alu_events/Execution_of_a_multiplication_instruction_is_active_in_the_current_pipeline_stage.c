int main(void)
{
    volatile int a = 12345;
    volatile int b = -6789;
    volatile int c = 0;
    volatile int d = 1;
    volatile int e = 0x7FFF;
    volatile int f = -0x7FFF;

    /* Signed multiplication */
    c = a * b;

    /* Unsigned multiplication */
    d = (unsigned int)a * (unsigned int)b;

    /* Multiplication with zero */
    e = a * 0;

    /* Multiplication with one */
    f = b * 1;

    /* Multiplication with large values */
    c = 0x7FFFFFFF * 2;
    d = 0xFFFFFFFFu * 3u;

    /* Use results to prevent optimization */
    return c + d + e + f;
}