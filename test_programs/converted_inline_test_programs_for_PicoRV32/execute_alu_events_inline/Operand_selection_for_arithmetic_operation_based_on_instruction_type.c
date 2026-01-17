int main(void)
{
    volatile int r2 = 10;
    volatile int r3 = 20;
    volatile int r5 = 30;
    volatile int r6 = 15;
    volatile int r1, r4;

    r1 = r2 + r3;
    r4 = r5 - r6;

    __asm__ volatile("jal x0, 8");

    return r1 + r4;
}
