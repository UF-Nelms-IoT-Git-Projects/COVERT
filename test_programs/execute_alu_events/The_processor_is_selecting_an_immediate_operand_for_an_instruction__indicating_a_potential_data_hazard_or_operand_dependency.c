int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Use arithmetic instructions with immediate operands */
    c = a + 7;      /* add immediate (addi) */
    c = b - 3;      /* subtract immediate (subi) */
    c = a & 0xFF;   /* and immediate (andi) */
    c = b | 0xF0;   /* or immediate (ori) */

    /* Use control-flow with immediate operands */
    if (c == 0) {
        c = 1;
    }

    /* Use high-immediate value by shifting */
    c = (a << 16) | (b & 0xFFFF);

    return (int)c;
}