#include <stdint.h>

volatile uint32_t large_array[4096];

int main(void)
{
    /* Initialize array to avoid any lazy allocation effects */
    for (int i = 0; i < 4096; ++i)
        large_array[i] = (uint32_t)i;

    volatile uint32_t sum = 0;

    /* Access large array with a stride to cause instruction fetch cache misses
       due to non-sequential instruction fetches caused by loop control flow */
    for (int i = 0; i < 4096; i += 16)
    {
        sum += large_array[i];
    }

    /* Prevent optimization */
    return (int)sum;
}