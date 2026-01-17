int main(void)
{
    unsigned int val = 0x12345678;
    unsigned int read_val;

    __asm__ volatile (
        "csrw mscratch, %1\n"
        "csrr %0, mscratch\n"
        : "=r"(read_val)
        : "r"(val)
    );

    if (read_val == 0x12345678)
        return 0;
    else
        return 1;
}
