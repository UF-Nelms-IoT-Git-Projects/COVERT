#include <stdint.h>

/* Large array to exceed typical cache size and cause cache misses */
volatile uint32_t large_array[4096];

int main(void)
{
    /* Initialize array to ensure memory pages are mapped */
    for (int i = 0; i < 4096; i++)
        large_array[i] = (uint32_t)i;

    volatile uint32_t sum = 0;

    /* Access the large array with a stride to cause cache misses and trigger refill */
    for (int i = 0; i < 4096; i += 16)
    {
        /* Load from large_array to provoke data cache refill on misses */
        sum += large_array[i];
    }

    /* Use sum to prevent optimization */
    return (int)sum;
}