int main(void)
{
    unsigned int val;
    __asm__ volatile ("csrr %0, mepc" : "=r"(val));
    val += 1;
    __asm__ volatile ("csrw mepc, %0" :: "r"(val));
    return 0;
}
