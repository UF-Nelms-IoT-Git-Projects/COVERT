int main(void)
{
    unsigned int val;
    __asm__ volatile ("csrr %0, mscratch" : "=r"(val));
    val += 42;
    __asm__ volatile ("csrw mscratch, %0" :: "r"(val));
    return 0;
}
