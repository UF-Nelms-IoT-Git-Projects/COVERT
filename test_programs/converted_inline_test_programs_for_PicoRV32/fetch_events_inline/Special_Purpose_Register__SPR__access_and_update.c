int main(void)
{
    register unsigned int rA __asm__("x3") = 0x1234;
    register unsigned int rB __asm__("x4") = 1;

    __asm__ volatile(
        "csrw mscratch, %0\n"
        :
        : "r"(rA)
    );

    return 0;
}
