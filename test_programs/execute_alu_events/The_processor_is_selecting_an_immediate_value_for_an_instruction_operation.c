int main(void)
{
    /* Use arithmetic-immediate instructions to trigger immediate_sel_i signal.
     * The compiler will generate addi instructions with immediate values.
     * This provokes the processor to select immediate values in decode stage.
     */
    volatile int a = 10;
    volatile int b = -5;
    volatile int c = 0;

    c = a + 15;    /* addi with positive immediate */
    c = a + (-3);  /* addi with negative immediate */
    c = a & 0xFF;  /* andi with zero-extended immediate */
    c = a | 0xF0;  /* ori with zero-extended immediate */

    /* Branch-immediate instructions cannot be generated directly in C,
     * but the above immediate instructions suffice to trigger immediate_sel_i.
     */

    return (int)c;
}