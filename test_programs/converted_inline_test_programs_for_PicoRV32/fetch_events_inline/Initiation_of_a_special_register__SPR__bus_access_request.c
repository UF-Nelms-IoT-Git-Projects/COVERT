int main(void)
{
    register unsigned int r3 __asm__("x3");
    register unsigned int spr_group __asm__("x4") = 0;

    __asm__ volatile(
        "csrr %0, mscratch\n"
        : "=r"(r3)
        : "r"(spr_group)
        : "memory"
    );

    for (volatile int i = 0; i < 10; i++) {
        __asm__ volatile("addi x0, x0, 0");
    }

    return (int)r3;
}
