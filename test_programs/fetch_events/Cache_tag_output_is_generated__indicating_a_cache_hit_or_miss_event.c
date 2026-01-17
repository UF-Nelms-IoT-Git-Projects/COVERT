#include <stdint.h>

volatile uint32_t mem[16] = {
    0xAAAAAAAAu, 0x55555555u, 0x12345678u, 0x87654321u,
    0x0F0F0F0Fu, 0xF0F0F0F0u, 0xDEADBEEFu, 0xCAFEBABEu,
    0x11111111u, 0x22222222u, 0x33333333u, 0x44444444u,
    0x55555555u, 0x66666666u, 0x77777777u, 0x88888888u
};

int main(void)
{
    volatile uint32_t acc = 0;

    /* Access memory repeatedly to trigger icache tag output generation.
     * Loads and stores cause instruction fetches and data accesses,
     * provoking cache tag lookups and updates.
     */
    for (int i = 0; i < 1024; ++i)
    {
        uint32_t val = mem[i & 15];  /* Load from memory */
        acc += val;
        mem[i & 15] = val ^ (acc >> 4); /* Store to memory */
    }

    /* Use acc to prevent optimization */
    return (int)acc;
}