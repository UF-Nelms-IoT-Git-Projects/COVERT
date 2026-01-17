int main(void)
{
    register unsigned int val __asm__("x5") = 0xCAFEBABE;
    register unsigned int read_val __asm__("x6");

    __asm__ volatile (
        "csrw mscratch, %1\n"
        "csrr %0, mscratch\n"
        : "=r"(read_val)
        : "r"(val)
    );

    if (read_val == 0xCAFEBABE)
        return 0;
    else
        return 1;
}
