int main(void)
{
    register unsigned int spr_val __asm__("x5") = 0xCAFEBABE;
    register unsigned int spr_group __asm__("x6") = 0;

    __asm__ volatile(
        "csrw mscratch, %0\n\t"
        :
        : "r"(spr_val), "r"(spr_group)
        : "memory"
    );

    for (volatile int i = 0; i < 10; i++) {
        __asm__ volatile("addi x0, x0, 0");
    }

    return 0;
}
