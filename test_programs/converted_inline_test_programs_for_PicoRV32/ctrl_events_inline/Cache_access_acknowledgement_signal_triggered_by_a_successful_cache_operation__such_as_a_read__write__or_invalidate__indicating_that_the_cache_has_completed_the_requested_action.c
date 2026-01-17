int main(void)
{
    volatile int data[64] = {0};
    volatile int *ptr = data;

    for (int i = 0; i < 64; i += 4) { ptr[i] = i; }
    for (int i = 0; i < 64; i += 4) { (void)ptr[i]; }

    register unsigned int t;
    __asm__ volatile (
        "lui %0, 0x1F000\n"
        "csrw mscratch, %0\n"
        : "=&r"(t)
    );

    ptr[0] = 1234;
    (void)ptr[0];

    return 0;
}
