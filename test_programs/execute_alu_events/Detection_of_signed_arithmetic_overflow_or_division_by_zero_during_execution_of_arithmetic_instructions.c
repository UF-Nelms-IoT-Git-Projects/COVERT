#include <stdint.h>

int main(void)
{
    volatile int32_t a, b, c, d, e, f;
    int32_t res;

    /* Signed addition overflow: INT32_MAX + 1 */
    a = INT32_MAX;
    b = 1;
    res = a + b; /* overflow_set_o should detect signed overflow here */

    /* Signed subtraction overflow: INT32_MIN - 1 */
    c = INT32_MIN;
    d = 1;
    res = c - d; /* overflow_set_o should detect signed overflow here */

    /* Signed multiplication overflow: large magnitude multiplication */
    e = INT32_MAX / 2;
    f = 4;
    res = e * f; /* overflow_set_o should detect signed overflow here */

    /* Signed division by zero */
    a = 123;
    b = 0;
    /* Division by zero triggers overflow_set_o */
    res = a / b;

    /* Avoid optimization away */
    return res;
}