int main(void)
{
    volatile int a = 100;
    volatile int b = 5;
    volatile int c;
    volatile int d;
    volatile int e;
    __asm__ volatile("mul %0, %1, %2" : "=r"(c) : "r"(a), "r"(b));
    __asm__ volatile("div %0, %1, %2" : "=r"(d) : "r"(c), "r"(b));
    __asm__ volatile("mul %0, %1, %2" : "=r"(e) : "r"(d), "r"(a));
    return e;
}
