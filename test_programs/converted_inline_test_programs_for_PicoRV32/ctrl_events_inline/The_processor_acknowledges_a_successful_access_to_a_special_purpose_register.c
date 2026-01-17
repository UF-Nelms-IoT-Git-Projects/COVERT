int main(void)
{
    unsigned int val0, val17, val1;

    __asm__ volatile ("csrr %0, mstatus"  : "=r"(val0));
    __asm__ volatile ("csrr %0, mscratch" : "=r"(val17));

    val17 += 1;
    val0  += 2;

    __asm__ volatile ("csrw mscratch, %0" :: "r"(val17));
    __asm__ volatile ("csrw mepc, %0"     :: "r"(val0));

    (void)val0;
    (void)val17;
    (void)val1;

    return 0;
}
