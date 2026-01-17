int main(void)
{
    volatile int a = 5, b = 3;
    volatile int c;

    /* Use arithmetic and logical operations that set flags */
    c = a + b;    /* add */
    c = a - b;    /* sub */
    c = a & b;    /* and */
    c = a | b;    /* or */

    /* Comparison to set flags */
    if (a == b) {
        c = 1;
    } else {
        c = 0;
    }

    /* Flag-setting by subtraction */
    c = a - b;

    /* Use volatile to prevent optimization */
    return c;
}