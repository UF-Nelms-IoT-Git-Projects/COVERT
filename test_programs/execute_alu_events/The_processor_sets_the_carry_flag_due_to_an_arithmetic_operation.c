#include <stdint.h>

int main(void)
{
    /* Use unsigned 32-bit integers to provoke carry on addition */
    uint32_t a = 0xFFFFFFFFu; /* max 32-bit unsigned */
    uint32_t b = 1u;
    uint32_t c = a + b; /* This addition will cause carry flag to be set */

    /* Use unsigned 32-bit multiplication to provoke carry on multiplication */
    uint32_t x = 0xFFFFFFFFu;
    uint32_t y = 2u;
    uint64_t z = (uint64_t)x * (uint64_t)y; /* multiplication overflow */

    /* Use division by zero to provoke carry flag set due to divide-by-zero */
    uint32_t dividend = 123u;
    uint32_t divisor = 0u;
    uint32_t div_result = 0;
    if (divisor != 0)
        div_result = dividend / divisor;
    else
        div_result = 0; /* avoid actual divide by zero in C */

    /* Prevent optimization away */
    volatile uint32_t sink = c + (uint32_t)z + div_result;
    (void)sink;

    return 0;
}