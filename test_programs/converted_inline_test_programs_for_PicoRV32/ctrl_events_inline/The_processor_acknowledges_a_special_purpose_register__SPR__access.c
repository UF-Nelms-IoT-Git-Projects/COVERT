int main(void)
{
    unsigned int val;
    __asm__ volatile ("csrr %0, mscratch" : "=r"(val));
    __asm__ volatile ("add %0, %0, x0" : "+r"(val));
    __asm__ volatile ("csrw mscratch, %0" :: "r"(val));
    return (int)val;
}
