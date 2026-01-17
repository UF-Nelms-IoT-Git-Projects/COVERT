#include <stdint.h>

volatile uint32_t mem[16] = {
    0x11111111u, 0x22222222u, 0x33333333u, 0x44444444u,
    0x55555555u, 0x66666666u, 0x77777777u, 0x88888888u,
    0x99999999u, 0xAAAAAAAAu, 0xBBBBBBBBu, 0xCCCCCCCCu,
    0xDDDDDDDDu, 0xEEEEEEEEu, 0xFFFFFFFFu, 0x00000000u
};

int main(void)
{
    int i;
    uint32_t tmp;

    // Tight loop with consecutive loads and stores to provoke data bus access hazard
    // The volatile mem array ensures memory accesses are not optimized away.
    for (i = 0; i < 1024; ++i)
    {
        // Load from mem[i]
        tmp = mem[i & 0xF];
        // Store to mem[(i + 1) & 0xF]
        mem[(i + 1) & 0xF] = tmp ^ i;
    }

    // Use tmp to avoid optimizing away
    return (int)tmp;
}