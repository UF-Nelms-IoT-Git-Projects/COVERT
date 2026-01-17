int main(void)
{
    unsigned int spr_val = 1;
    __asm__ volatile(
        "csrw mscratch, %0"
        :
        : "r"(spr_val)
        : "memory"
    );
    return 0;
}
