int main(void)
{
    int a = 42;
    int b = 15;
    int c;

    /* Perform arithmetic and logical operations to trigger op_alu_i */
    c = a + b;      /* addition */
    c = a - b;      /* subtraction */
    c = a & b;      /* bitwise AND */
    c = a | b;      /* bitwise OR */
    c = a ^ b;      /* bitwise XOR */
    c = (a < b);    /* comparison */

    /* Use c to prevent optimization */
    return c;
}