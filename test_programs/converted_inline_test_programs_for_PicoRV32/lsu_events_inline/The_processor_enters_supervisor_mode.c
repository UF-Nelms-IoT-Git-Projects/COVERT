int main(void)
{
    unsigned int msr;

    __asm__ volatile (
        "csrr %0, mstatus\n\t"
        "andi %0, %0, 0xFFFD\n\t"
        "csrw mstatus, %0\n\t"
        : "=r"(msr)
        :
        : "memory"
    );

    __asm__ volatile ("addi x0, x0, 0\n\t");

    return 0;
}
