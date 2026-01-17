int main(void)
{
    __asm__ volatile ("csrw mscratch, x3");
    return 0;
}
