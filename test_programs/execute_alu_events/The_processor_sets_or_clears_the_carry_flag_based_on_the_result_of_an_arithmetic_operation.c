int main(void)
{
    unsigned int a = 0xFFFFFFFFu;
    unsigned int b = 1u;
    unsigned int c;

    /* Addition that causes carry out (overflow) */
    c = a + b;  /* 0xFFFFFFFF + 1 = 0 with carry set */

    /* Subtraction that causes borrow (carry cleared) */
    c = 0u - 1u; /* underflow, carry cleared */

    /* Multiplication that can cause carry (high bits lost) */
    c = a * b; /* multiplication with max operand */

    /* Division does not affect carry flag in OR1K, so skip */

    /* Bitwise operations do not affect carry flag in OR1K, so skip */

    /* Load/store do not affect carry flag in OR1K, so skip */

    /* Branch instructions affected by carry flag are not tested here */

    /* Explicitly set and clear carry flag using l.addic with carry */
    asm volatile(
        "l.addic r0, r0, 0\n\t"  /* clear carry flag by adding 0 to r0 */
        "l.addic r0, r0, -1\n\t" /* set carry flag by adding -1 to r0 (borrow) */
        :
        :
        : "r0"
    );

    return 0;
}