int main(void)
{
    __asm__ volatile(
        "jal  x0, 1f\n\t"
        "addi x0, x0, 0\n\t"
        "1:\n\t"
    );
    return 0;
}
