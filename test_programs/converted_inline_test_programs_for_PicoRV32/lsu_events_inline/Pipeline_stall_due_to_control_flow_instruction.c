int main(void)
{
    int flag = 1;
    __asm__ volatile(
        "add  x0, %0, x0\n\t"
        "beq  %0, x0, 1f\n\t"
        "jal  x0, 2f\n\t"
        "1:\n\t"
        "2:\n\t"
        :
        : "r"(flag)
        : "memory"
    );
    return 0;
}
