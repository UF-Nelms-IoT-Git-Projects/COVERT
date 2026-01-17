#include <stdint.h>

volatile uint32_t buffer[1024];

int main(void)
{
    // Access a large array in a non-sequential manner to cause icache refill due to cache misses.
    // This will trigger the icache_gen.mor1kx_icache.refill_valid[7:0] signal.
    for (int i = 0; i < 1024; i += 16) {
        buffer[i] = (uint32_t)i;
    }

    // Access the array again with a different stride to increase cache misses.
    for (int i = 1; i < 1024; i += 17) {
        buffer[i] += 1;
    }

    return 0;
}