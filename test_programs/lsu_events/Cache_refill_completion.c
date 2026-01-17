#include <stdint.h>

/* 
 * This test program triggers cache refill operations by accessing a large array
 * that exceeds typical cache size, causing cache misses and subsequent refills.
 * Both loads and stores are performed to provoke refill_done signal.
 */

#define ARRAY_SIZE 4096
volatile uint32_t array[ARRAY_SIZE];

int main(void)
{
    /* Initialize array to ensure memory pages are mapped */
    for (int i = 0; i < ARRAY_SIZE; i++) {
        array[i] = (uint32_t)i;
    }

    /* Access pattern to cause cache misses and trigger refill_done */
    for (int i = 0; i < ARRAY_SIZE; i += 64) {
        /* Load from array - likely cache miss on first access */
        volatile uint32_t val = array[i];

        /* Store to array - also triggers cache refill if miss */
        array[i] = val + 1;
    }

    return 0;
}