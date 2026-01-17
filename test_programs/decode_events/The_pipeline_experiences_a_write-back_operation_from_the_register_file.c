int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Arithmetic instruction that writes back to register file */
    c = a + b;

    /* Load instruction that writes back to register file */
    volatile int array[1] = {42};
    c = array[0];

    /* Register-update instruction (move) that writes back to register file */
    c = a;

    /* Load immediate via assignment that writes back to register file */
    c = 123;

    /* Store instructions do not write back to register file, so omitted */

    /* Floating-point instructions are not used here as pure C may not guarantee write-back without FP support */

    /* Return to avoid optimization */
    return (int)c;
}