#include <stdint.h>

volatile uint32_t mem[8] = { 0xA5A5A5A5u, 0x5A5A5A5Au, 0xFFFFFFFFu, 0x00000000u,
                             0x12345678u, 0xCAFEBABEu, 0xDEADBEEFu, 0x0u };

int main(void)
{
    uint32_t acc = 0;
    uint32_t t;
    uint32_t idx = 0;

    // Loop to create load-use hazards causing execute_bubble_i stalls
    for (int i = 0; i < 1024; ++i)
    {
        // Load from memory (load instruction)
        t = mem[idx & 7];

        // Use loaded value immediately (data hazard)
        acc = t + acc;

        // Multiply to add pipeline latency and dependency
        acc = acc * (i + 3);

        // Update index to vary load address
        idx = acc;
    }

    // Use acc to prevent optimization
    return (int)acc;
}