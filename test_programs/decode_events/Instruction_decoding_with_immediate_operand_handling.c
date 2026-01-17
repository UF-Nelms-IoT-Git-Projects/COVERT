int main(void)
{
    volatile int a = 10;
    volatile int b = 20;
    volatile int c;

    /* Use arithmetic instructions with immediate operands */
    c = a + 5;      /* add immediate */
    c = b - 3;      /* subtract immediate */
    c = a & 0xFF;   /* and immediate */
    c = b | 0x0F;   /* or immediate */

    /* Use load/store with immediate offset simulated by array indexing */
    volatile int arr[4] = {1, 2, 3, 4};
    c = arr[2];     /* load with immediate offset 2*4 bytes */
    arr[1] = c;     /* store with immediate offset 1*4 bytes */

    /* Use sign extension and zero extension by casting */
    volatile signed char sc = -1;
    volatile unsigned char uc = 0xFF;
    c = (int)sc;    /* sign extension */
    c = (int)uc;    /* zero extension */

    return (int)c;
}