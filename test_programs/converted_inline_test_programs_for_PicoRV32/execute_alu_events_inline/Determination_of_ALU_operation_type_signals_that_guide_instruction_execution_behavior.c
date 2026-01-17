int main(void)
{
    volatile unsigned int a = 0xF0F0F0F0u;
    volatile unsigned int b = 0x0F0F0F0Fu;
    volatile unsigned int c;

    c = a & b;
    c = a | b;
    c = a ^ b;
    c = ~a;
    c = a + b;
    c = a - b;

    __asm__ volatile("csrr x3, mscratch");
    __asm__ volatile("csrw mscratch, x3");

    return (int)c;
}
