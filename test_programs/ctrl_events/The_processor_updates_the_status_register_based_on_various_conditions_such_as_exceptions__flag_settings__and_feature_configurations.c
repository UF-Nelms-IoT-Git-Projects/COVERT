int main(void)
{
    volatile unsigned int a = 0xFFFFFFFFu;
    volatile unsigned int b = 1u;
    volatile unsigned int c;

    // Trigger carry flag by unsigned addition overflow
    c = a + b;  // 0xFFFFFFFF + 1 = 0x00000000 with carry set

    // Trigger overflow flag by signed addition overflow
    volatile int sa = 0x7FFFFFFF; // Max positive signed int
    volatile int sb = 1;
    volatile int sc = sa + sb;    // Signed overflow

    // Trigger exception by explicit trap instruction
    __asm__ volatile (
        "l.trap 0\n"
    );

    // Use the results to prevent optimization
    if (c == 0) return 1;
    if (sc == 0) return 2;

    return 0;
}