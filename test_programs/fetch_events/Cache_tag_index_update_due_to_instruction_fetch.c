#include <stdint.h>

volatile uint32_t large_array[1024];

int main(void)
{
    /* Initialize array to ensure memory pages are mapped */
    for (int i = 0; i < 1024; i++)
        large_array[i] = i;

    volatile uint32_t sum = 0;

    /* Access large_array with a stride larger than typical cache line size
       to cause instruction fetches that miss the cache and update the cache tag index */
    for (int i = 0; i < 1024; i += 64) {
        sum += large_array[i];
    }

    /* Prevent optimization */
    return (int)sum;
}