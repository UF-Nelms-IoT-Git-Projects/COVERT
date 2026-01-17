#include <stdint.h>

volatile uint32_t mem[16] = {
    0x12345678u, 0x9ABCDEF0u, 0x0FEDCBA9u, 0x87654321u,
    0x11111111u, 0x22222222u, 0x33333333u, 0x44444444u,
    0x55555555u, 0x66666666u, 0x77777777u, 0x88888888u,
    0x99999999u, 0xAAAAAAAAu, 0xBBBBBBBBu, 0xCCCCCCCCu
};

int main(void)
{
    volatile uint32_t sum = 0;

    // Access memory in a pattern to trigger instruction cache line refill
    // by forcing instruction fetches from different cache lines.
    for (int i = 0; i < 16; ++i) {
        sum += mem[i];
    }

    // Use sum to prevent optimization
    return (int)sum;
}