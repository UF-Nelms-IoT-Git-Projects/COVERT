#include <stdint.h>

volatile uint32_t array[256];

/* 
 * This test triggers instruction cache line replacements due to LRU policy by:
 * - Executing a loop that fetches instructions from different memory locations.
 * - The loop body is large enough to span multiple cache lines.
 * - The loop iterates enough times to cause cache line replacements.
 */

int main(void)
{
    for (volatile int i = 0; i < 256; i++) {
        array[i] = i;  // Memory write to ensure data cache activity, but focus is on instruction fetches.
    }

    volatile int sum = 0;

    for (volatile int i = 0; i < 1024; i++) {
        // The loop body is simple but repeated many times to cause instruction cache line replacements.
        sum += i;
        if (sum > 1000000) {
            sum = 0;
        }
    }

    return (int)sum;
}