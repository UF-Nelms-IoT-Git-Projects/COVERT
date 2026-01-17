#include <stdint.h>

volatile uint32_t array[256 * 16]; // Large array to exceed typical icache size

int main(void)
{
    volatile uint32_t sum = 0;

    // Access array elements in a pattern to cause cache line replacements
    // The stride and size ensure multiple cache lines are touched, triggering LRU replacement
    for (int i = 0; i < 256 * 16; i += 16)
    {
        sum += array[i];
    }

    // Use sum to prevent optimization
    return (int)sum;
}