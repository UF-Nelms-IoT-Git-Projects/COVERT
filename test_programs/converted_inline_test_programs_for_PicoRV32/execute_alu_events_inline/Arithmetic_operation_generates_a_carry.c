int main(void)
{
    unsigned int a = 0xFFFFFFFFu;
    unsigned int b = 1u;
    unsigned int c;

    __asm__ volatile (
        "addi %0, %1, 0\n\t"
        "add  %0, %0, %2\n\t"
        : "=&r" (c)
        : "r" (a), "r" (b)
    );

    return (int)c;
}
