int main(void)
{
    volatile int a = 1, b = 2, c;

    /* Pure ISO C instructions to trigger instruction execution proceeding to next stage:
       Arithmetic, logical, load/store, and control-flow instructions are all executed in normal C code.
       This simple sequence ensures multiple instruction types are executed. */

    c = a + b;      /* Arithmetic */
    c = a & b;      /* Logical */
    c = a - b;      /* Arithmetic */
    if (c < 0)      /* Control-flow */
        c = b;
    else
        c = a;

    /* Use volatile to prevent optimization and ensure instructions execute */
    return c;
}