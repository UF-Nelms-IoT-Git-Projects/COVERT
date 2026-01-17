#include <stdint.h>

volatile uint32_t cache_line = 0x12345678u;

int main(void)
{
    /* Step 1: Load from the variable to bring the data into the cache */
    volatile uint32_t temp = cache_line;

    /* Step 2: Store a new value to the same variable */
    cache_line = 0x87654321u;

    /* Step 3: Load again from the same location to cause a cache hit */
    temp = cache_line;

    /* Use temp to prevent optimization */
    return (int)temp;
}