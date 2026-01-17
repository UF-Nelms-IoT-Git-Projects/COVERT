int main(void)
{
    int x = 10;
    int y;

    /* Use immediate values in arithmetic and logical operations */
    y = x + 5;      /* addi-like immediate usage */
    y = y - 3;      /* subi-like immediate usage */
    y = y & 0xFF;   /* andi-like immediate usage */
    y = y | 0x0F;   /* ori-like immediate usage */

    /* Use immediate in comparison */
    if (y == 12) {
        y = 1;
    } else {
        y = 0;
    }

    /* Use immediate as offset in array indexing (load/store with immediate offset) */
    volatile int arr[4] = {1, 2, 3, 4};
    y = arr[2];     /* offset 2 is immediate */

    /* Prevent optimization */
    return y;
}