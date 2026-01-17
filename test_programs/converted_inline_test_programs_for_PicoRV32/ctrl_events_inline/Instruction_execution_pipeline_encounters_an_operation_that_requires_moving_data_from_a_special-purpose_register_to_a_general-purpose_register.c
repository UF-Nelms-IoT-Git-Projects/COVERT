int main(void)
{
    __asm__ volatile ("csrr x3, mepc");
    return 0;
}
