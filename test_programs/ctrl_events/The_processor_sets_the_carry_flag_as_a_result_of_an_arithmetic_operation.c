#include <stdint.h>
#include <limits.h>

int main(void)
{
    /* Perform addition that causes unsigned overflow, setting the carry flag */
    volatile unsigned int a = UINT_MAX;
    volatile unsigned int b = 1;
    volatile unsigned int result = a + b;

    /* Use result to prevent optimization */
    return (int)result;
}