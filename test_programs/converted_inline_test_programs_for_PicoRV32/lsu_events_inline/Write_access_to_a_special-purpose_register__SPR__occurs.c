int main(void)
{
    __asm__ volatile("csrw mscratch, x0");
    return 0;
}
