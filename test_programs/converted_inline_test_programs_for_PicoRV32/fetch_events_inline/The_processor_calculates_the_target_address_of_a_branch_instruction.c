int main(void)
{
    __asm__ volatile(
        "add  x0, x0, x0\n"
        "beq  x0, x0, 1f\n"
        "addi x0, x0, 0\n"
        "addi x0, x0, 0\n"
        "addi x0, x0, 0\n"
        "1:\n"
    );
    return 0;
}
