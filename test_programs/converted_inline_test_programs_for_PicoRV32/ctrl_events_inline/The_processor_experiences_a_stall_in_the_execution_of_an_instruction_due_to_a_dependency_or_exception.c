int main(void)
{
    volatile int data = 0;
    volatile int *ptr = &data;
    int val = *ptr;
    *ptr = val + 1;
    __asm__ volatile ("csrr x3, mepc");
    __asm__ volatile ("fence");
    return 0;
}
