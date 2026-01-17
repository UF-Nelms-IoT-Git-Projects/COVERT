int main(void)
{
    volatile int a = 5;
    volatile int b = 3;
    volatile int c;
    __asm__ volatile("add x3, x4, x5");
    c = a + b;
    return (int)c;
}
