int main(void)
{
    unsigned int val;
    __asm__ volatile ("csrr %0, mscratch" : "=r"(val));
    (void)val;
    return 0;
}
