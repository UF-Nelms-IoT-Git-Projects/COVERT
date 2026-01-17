int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c;

    /* 
     * Trigger pipeline stall due to operand dependency:
     * Load a value, then immediately use it in an arithmetic instruction.
     * This sequence causes the instruction opcode decoding to stall waiting for the operand.
     */

    c = a + b;  /* Arithmetic instruction dependent on 'a' and 'b' */

    /* Further dependent instruction to enforce stall */
    c = c * b;

    return c;
}