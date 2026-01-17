int main(void)
{
    /* Pure ISO C with simple arithmetic instructions to ensure pipeline advancement.
     * These instructions do not cause stalls or exceptions, so padv_ctrl_i should be asserted.
     */
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 0;

    c = a + b;  /* Arithmetic instruction */
    c = c - a;  /* Arithmetic instruction */
    c = c + b;  /* Arithmetic instruction */

    return c;
}