int main(void)
{
    volatile int i;
    for (i = 0; i < 5; i++) {
        __asm__ volatile(
            "jal  x0, 2f\n\t"
            "addi x0, x0, 0\n\t"
            "addi x0, x0, 0\n\t"
            "2:\n\t"
            :
            :
            : "memory"
        );
    }
    return 0;
}
