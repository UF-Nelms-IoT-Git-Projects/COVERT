int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Arithmetic instruction: add */
    c = a + b;

    /* Load instruction: read from volatile variable (simulate load) */
    int d = c;

    /* Store instruction: write to volatile variable (simulate store) */
    c = d;

    /* Register-to-register move: simple assignment */
    int e = c;

    /* Use e to prevent optimization */
    return e;
}