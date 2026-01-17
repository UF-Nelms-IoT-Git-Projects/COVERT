int main(void)
{
    volatile int a = 10;
    volatile int b = 20;
    volatile int c;

    /* Pure C arithmetic and load/store instructions to trigger operand data availability */
    c = a + b;      /* add */
    c = c - a;      /* sub */
    c = c & b;      /* and */
    c = c | a;      /* or */
    c = c ^ b;      /* xor */
    c = a << 2;     /* shift left */
    c = b >> 1;     /* shift right */

    /* Load and store via volatile to ensure memory access */
    volatile int mem[2] = {1, 2};
    c = mem[0];     /* load */
    mem[1] = c;     /* store */

    /* Immediate operations */
    c = a + 5;      /* add immediate */
    c = b & 0xF;    /* and immediate */

    /* Register-to-register move via assignment */
    c = a;

    return (int)c;
}