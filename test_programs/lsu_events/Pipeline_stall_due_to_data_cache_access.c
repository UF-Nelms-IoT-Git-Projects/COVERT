#include <stdint.h>

#define ARRAY_SIZE 16384

volatile uint32_t array[ARRAY_SIZE];

int main(void)
{
    // Initialize array with some values to ensure memory pages are mapped
    for (uint32_t i = 0; i < ARRAY_SIZE; ++i) {
        array[i] = i;
    }

    uint32_t sum = 0;

    // Access the array sequentially to cause cache line fills and stalls
    for (uint32_t i = 0; i < ARRAY_SIZE; ++i) {
        sum += array[i];
    }

    // Write back to array sequentially to provoke store cache accesses and stalls
    for (uint32_t i = 0; i < ARRAY_SIZE; ++i) {
        array[i] = sum + i;
    }

    // Additional random accesses to provoke cache misses and pipeline stalls
    for (uint32_t i = 0; i < ARRAY_SIZE; i += 64) {
        sum += array[(i * 3) % ARRAY_SIZE];
    }

    // Use sum to prevent optimization
    return (int)sum;
}