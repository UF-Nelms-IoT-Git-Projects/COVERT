int main(void)
{
    __asm__ volatile(
        "addi x0, x0, 0\n"
        "jal  x0, 1f\n"
        "addi x0, x0, 0\n"
        "1:\n"
        "addi x0, x0, 0\n"
    );
    return 0;
}
