int main(void)
{
    unsigned int a = 0xFFFFFFFFu;
    unsigned int b = 1u;
    unsigned int c;

    /* Use inline assembly to ensure the addc (add with carry) instruction triggers carry_in */
    __asm__ volatile (
        "l.addi %0, %1, 0\n\t"    /* c = a */
        "l.addc %0, %0, %2\n\t"   /* c = c + b + carry_in (carry_in initially 0, but addc sets carry_out) */
        : "=&r" (c)
        : "r" (a), "r" (b)
    );

    /* Use c to prevent optimization */
    return (int)c;
}