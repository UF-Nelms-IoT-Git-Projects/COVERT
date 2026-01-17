#include <stdint.h>

volatile uint32_t large_array[4096];

int main(void)
{
    /* Initialize array to ensure memory pages are mapped */
    for (uint32_t i = 0; i < 4096; i++)
        large_array[i] = i;

    uint32_t sum = 0;

    /* Access large array with stride to cause instruction cache refills due to code size and data access */
    for (uint32_t i = 0; i < 4096; i += 16)
    {
        sum += large_array[i];
    }

    /* Use a volatile jump to prevent loop unrolling and encourage instruction cache activity */
    volatile uint32_t idx = 0;
    while (idx < 4096)
    {
        sum += large_array[idx];
        idx += 32;
    }

    /* Prevent optimization */
    return (int)sum;
}