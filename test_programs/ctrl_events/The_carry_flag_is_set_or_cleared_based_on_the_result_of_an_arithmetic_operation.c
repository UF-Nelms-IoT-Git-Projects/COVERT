int main(void)
{
    unsigned int a = 0xFFFFFFFFu;
    unsigned int b = 1u;
    unsigned int c;

    /* Addition that causes carry out (overflow) */
    c = a + b;  /* 0xFFFFFFFF + 1 = 0x00000000 with carry set */

    /* Subtraction that clears carry (borrow) */
    c = b - a;  /* 1 - 0xFFFFFFFF = 2 with carry cleared */

    /* Multiplication that may affect carry flag */
    c = a * b;  /* 0xFFFFFFFF * 1 = 0xFFFFFFFF no carry */

    /* Division that may affect carry flag */
    c = a / b;  /* 0xFFFFFFFF / 1 = 0xFFFFFFFF no carry */

    /* Use volatile to prevent optimization */
    volatile unsigned int sink = c;

    return (int)sink;
}