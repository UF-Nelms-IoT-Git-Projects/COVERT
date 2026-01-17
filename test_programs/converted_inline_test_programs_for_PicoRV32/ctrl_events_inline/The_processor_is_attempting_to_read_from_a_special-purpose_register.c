int main(void)
{
    __asm__ volatile ("csrr x3, mscratch");
    return 0;
}
