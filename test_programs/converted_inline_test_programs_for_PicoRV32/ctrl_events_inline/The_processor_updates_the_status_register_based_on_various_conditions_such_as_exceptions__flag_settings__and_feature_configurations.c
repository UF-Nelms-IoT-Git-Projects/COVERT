int main(void)
{
    volatile unsigned int a = 0xFFFFFFFFu;
    volatile unsigned int b = 1u;
    volatile unsigned int c;
    c = a + b;
    volatile int sa = 0x7FFFFFFF;
    volatile int sb = 1;
    volatile int sc = sa + sb;
    __asm__ volatile ("ebreak");
    if (c == 0) return 1;
    if (sc == 0) return 2;
    return 0;
}
