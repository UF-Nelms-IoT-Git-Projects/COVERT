int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* ALU operation with immediate operand */
    c = a + 3;

    /* ALU operation with two register operands */
    c = a + b;

    /* Another immediate operand operation */
    c = b - 7;

    /* Another register-register operation */
    c = a ^ b;

    /* Use c to prevent optimization */
    return c;
}