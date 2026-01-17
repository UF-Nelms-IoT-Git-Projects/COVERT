int main(void)
{
    unsigned int a = 0xFFFFFFFFu;
    unsigned int b = 1u;
    unsigned int c;

    c = a + b;
    c = 0u - 1u;
    c = a * b;

    __asm__ volatile(
        "addi x0, x0, 0\n\t"
        "addi x0, x0, -1\n\t"
    );

    return 0;
}
