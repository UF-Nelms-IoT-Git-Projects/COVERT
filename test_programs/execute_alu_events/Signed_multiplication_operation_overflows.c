int main(void)
{
    /* Signed multiplication overflow can be triggered by multiplying large positive or negative values.
     * Using int32_t to ensure 32-bit signed multiplication.
     * Example: multiply INT32_MAX by 2 causes overflow.
     */
    volatile int a = 0x7FFFFFFF;  // INT32_MAX
    volatile int b = 2;
    volatile int c = a * b;       // Signed multiplication overflow

    /* Also test large negative values multiplication */
    volatile int d = 0x80000000;  // INT32_MIN
    volatile int e = -1;
    volatile int f = d * e;       // Signed multiplication overflow

    /* Mixed sign large values */
    volatile int g = 0x7FFFFFFF;  // INT32_MAX
    volatile int h = -2;
    volatile int i = g * h;       // Signed multiplication overflow

    /* Prevent optimization */
    return c + f + i;
}