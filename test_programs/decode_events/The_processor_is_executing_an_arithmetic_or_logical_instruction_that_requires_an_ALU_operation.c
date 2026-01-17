int main(void)
{
    volatile int a = 5, b = 3;
    volatile int c;

    /* Pure C arithmetic and logical operations to trigger ALU operations:
     * ADD, SUB, MUL, DIV, AND, OR, XOR, NOT, SHIFT (<<, >>)
     */
    c = a + b;      /* ADD */
    c = a - b;      /* SUB */
    c = a * b;      /* MUL */
    c = a / b;      /* DIV */
    c = a & b;      /* AND */
    c = a | b;      /* OR */
    c = a ^ b;      /* XOR */
    c = ~a;         /* NOT */
    c = a << 1;     /* SHIFT LEFT */
    c = b >> 1;     /* SHIFT RIGHT */

    /* Comparison operations */
    if (a == b) c = 1; else c = 0;  /* CMP equal */
    if (a != b) c = 1; else c = 0;  /* CMP not equal */
    if (a < b)  c = 1; else c = 0;  /* CMP less than */
    if (a > b)  c = 1; else c = 0;  /* CMP greater than */

    return c;
}