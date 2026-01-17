int main(void)
{
    int flag_set = 0;

    __asm__ volatile(
        "lui x3, 0\n\t"
        "addi x3, x0, 7\n\t"
        "lui x4, 0\n\t"
        "addi x4, x0, 7\n\t"
        "add x0, x3, x4\n\t"
        "beq x3, x4, 1f\n\t"
        "addi %0, x0, 0\n\t"
        "jal x0, 2f\n\t"
        "1:\n\t"
        "addi %0, x0, 1\n\t"
        "2:\n\t"
        : "=r"(flag_set)
        :
        : "x3", "x4"
    );

    return flag_set;
}
