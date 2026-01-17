int main(void)
{
    volatile int a = 1, b = 2, c = 3, d = 4, e = 5, f = 6;
    volatile int res = 0;
    res = a + b;
    res = c - d;
    __asm__ volatile("mul x3, x4, x5");
    __asm__ volatile("div x6, x7, x8");
    __asm__ volatile("sll x9, x10, x11");
    __asm__ volatile("add x0, x14, x15");
    return (int)res;
}
