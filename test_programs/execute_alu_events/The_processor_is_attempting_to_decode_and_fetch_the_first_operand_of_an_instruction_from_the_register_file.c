int main(void)
{
    /* This program triggers decode_rfa_i by executing instructions
     * that require fetching the first operand from the register file.
     * We use a sequence of arithmetic instructions with register operands
     * to ensure the processor decodes and fetches the first operand.
     */

    volatile int r3 = 1;
    volatile int r4 = 2;
    volatile int r5 = 3;
    volatile int r6 = 4;
    volatile int r7 = 5;
    volatile int r8 = 6;

    int a = r3;
    int b = r4;
    int c = r5;
    int d = r6;
    int e = r7;
    int f = r8;

    /* Chain of dependent instructions to force operand fetches */
    a = b + c;  /* fetch r4 as first operand */
    b = a + d;  /* fetch a as first operand */
    c = b + e;  /* fetch b as first operand */
    d = c + f;  /* fetch c as first operand */
    e = d + a;  /* fetch d as first operand */
    f = e + b;  /* fetch e as first operand */

    /* Use volatile to prevent optimization */
    volatile int sink = a + b + c + d + e + f;

    return sink;
}