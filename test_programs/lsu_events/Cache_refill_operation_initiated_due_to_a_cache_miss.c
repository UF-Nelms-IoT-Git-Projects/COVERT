#include <stdint.h>

#define ARRAY_SIZE 16384  /* Large enough to exceed typical cache size */

volatile uint32_t large_array[ARRAY_SIZE];

int main(void)
{
    /* Initialize the array to ensure pages are mapped */
    for (int i = 0; i < ARRAY_SIZE; i++) {
        large_array[i] = (uint32_t)i;
    }

    uint32_t sum = 0;

    /* Access the array with a stride to provoke cache misses and trigger refill_we_i */
    for (int i = 0; i < ARRAY_SIZE; ) {
        sum += large_array[i];
        i += 16;
    }

    /* Use sum to prevent optimization */
    return (int)sum;
}