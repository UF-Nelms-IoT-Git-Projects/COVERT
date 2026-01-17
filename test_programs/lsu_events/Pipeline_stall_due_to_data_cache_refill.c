#include <stdint.h>

#define ARRAY_SIZE 16384

volatile uint32_t large_array[ARRAY_SIZE];

int main(void)
{
    // Initialize the large array to ensure pages are mapped
    for (int i = 0; i < ARRAY_SIZE; i++) {
        large_array[i] = (uint32_t)i;
    }

    volatile uint32_t acc = 0;

    // Access the array with a large stride to provoke data cache misses,
    // causing data cache refill stalls (refill_dat_i).
    // Ensure loop variable increments properly and loop exits naturally.
    for (int i = 0; i < ARRAY_SIZE; i += 64) {
        acc += large_array[i];
    }

    // Prevent optimization away
    return (int)acc;
}