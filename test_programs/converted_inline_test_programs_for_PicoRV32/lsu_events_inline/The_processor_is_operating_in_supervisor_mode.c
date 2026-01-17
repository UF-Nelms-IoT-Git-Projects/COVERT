int main(void)
{
    unsigned int msr;
    __asm__ volatile (
        "csrr %0, mstatus\n\t"
        "ori  %0, %0, 0x2\n\t"
        "csrw mstatus, %0\n\t"
        : "=r"(msr)
        :
        : "memory"
    );
    __asm__ volatile ("addi x0, x0, 0\n\t");
    return 0;
}
