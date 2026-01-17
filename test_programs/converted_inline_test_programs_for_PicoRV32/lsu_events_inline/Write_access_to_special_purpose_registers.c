int main(void)
{
    __asm__ volatile(
        "addi x3, x0, 1\n\t"
        "csrw mscratch, x3\n\t"
        :
        :
        : "memory"
    );
    return 0;
}
