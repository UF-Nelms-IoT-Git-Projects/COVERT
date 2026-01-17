#include <stdint.h>

#define ARRAY_SIZE 1024

volatile uint32_t array[ARRAY_SIZE];

int main(void)
{
    // Initialize array to ensure memory pages are mapped
    for (int i = 0; i < ARRAY_SIZE; i++) {
        array[i] = i;
    }

    uint32_t sum = 0;

    // Access array elements in a pattern to cause cache misses and trigger cache refill
    for (int i = 0; i < ARRAY_SIZE; i += 16) {
        sum += array[i];
    }

    // Modify array elements to cause cache line invalidation and refill on next access
    for (int i = 0; i < ARRAY_SIZE; i += 16) {
        array[i] = sum + i;
    }

    // Access again to provoke cache refill after modification
    for (int i = 0; i < ARRAY_SIZE; i += 16) {
        sum += array[i];
    }

    // Prevent compiler optimizing away
    return (int)sum;
}