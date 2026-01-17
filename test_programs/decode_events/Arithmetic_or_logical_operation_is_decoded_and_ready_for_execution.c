int main(void)
{
    volatile int a = 5;
    volatile int b = 3;
    volatile int c;

    /* Pure C arithmetic and logical operations to trigger decode_op_alu_o */
    c = a + b;    /* add */
    c = a - b;    /* sub */
    c = a * b;    /* mul */
    c = a / b;    /* div */
    c = a & b;    /* and */
    c = a | b;    /* or */
    c = a ^ b;    /* xor */
    c = ~a;       /* not */
    c = a << 1;   /* shift left */
    c = a >> 1;   /* shift right */
    c = (a == b); /* equal */
    c = (a != b); /* not equal */
    c = (a > b);  /* greater than */
    c = (a < b);  /* less than */

    return (int)c;
}