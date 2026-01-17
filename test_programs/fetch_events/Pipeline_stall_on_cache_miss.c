#include <stdint.h>

/* Align array to cache line size (assumed 32 bytes) to avoid prefetch optimizations */
volatile uint32_t large_array[8192] __attribute__((aligned(32)));

/* Function to perform many loads from large_array to cause instruction fetches and data cache misses */
void access_large_array(void)
{
    volatile uint32_t sum = 0;
    for (int i = 0; i < 8192; i++) {
        /* Access every element to maximize cache miss probability */
        sum += large_array[i];
    }
    /* Use sum to prevent compiler optimizing away the loop */
    if (sum == 0xFFFFFFFF) {
        /* Dummy branch to prevent optimization */
        __asm__ volatile("l.nop 0"); /* l.nop with immediate 0 */
    }
}

int main(void)
{
    /* Initialize array to ensure memory pages are mapped */
    for (int i = 0; i < 8192; i++) {
        large_array[i] = i;
    }

    /* Call function to trigger pipeline stalls on cache misses */
    access_large_array();

    return 0;
}