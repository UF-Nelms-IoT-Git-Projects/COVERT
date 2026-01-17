#include <stdint.h>

volatile uint32_t array[4096];

int main(void)
{
    volatile uint32_t sum = 0;

    /* Initialize array with distinct values */
    for (uint32_t i = 0; i < 4096; ++i)
        array[i] = i * 5 + 11;

    /* First loop: load data to fill cache lines, provoking initial misses */
    for (uint32_t i = 0; i < 4096; ++i)
    {
        sum += array[i];
    }

    /* Small delay loop to allow cache fill and pipeline settling */
    for (volatile int delay = 0; delay < 1000; ++delay)
    {
        __asm__ volatile ("l.nop 0");
    }

    /* Second loop: access same data to provoke data cache hits */
    for (uint32_t i = 0; i < 4096; ++i)
    {
        sum += array[i];
    }

    /* Store to same addresses to provoke store hits */
    for (uint32_t i = 0; i < 4096; ++i)
    {
        array[i] = sum + i;
    }

    /* Third loop: load again to provoke load hits after stores */
    for (uint32_t i = 0; i < 4096; ++i)
    {
        sum += array[i];
    }

    return (int)sum;
}