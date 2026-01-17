int main(void)
{
    /* Perform additions that do not generate a carry to clear the carry flag */
    unsigned int a = 0x1000;
    unsigned int b = 0x2000;
    unsigned int c = 0x3000;
    unsigned int result;

    result = a + b;      /* No carry generated */
    result = result + c; /* Still no carry generated */

    /* Perform multiplication that does not generate a carry */
    unsigned int m1 = 0x10;
    unsigned int m2 = 0x20;
    unsigned int mul_result = m1 * m2; /* No carry generated */

    /* Perform division */
    unsigned int dividend = 0x1000;
    unsigned int divisor = 0x10;
    unsigned int div_result = dividend / divisor; /* No carry generated */

    /* Use volatile to prevent optimization */
    volatile unsigned int sink = result + mul_result + div_result;

    return (int)sink;
}