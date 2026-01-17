#include <stdint.h>

volatile uint32_t mem[256] = {0};

int main(void)
{
    /*
     * To trigger "Pipeline stall on store buffer full or cache refill":
     * - Issue a large burst of store instructions to saturate the store buffer.
     * - Access a large memory region to force cache refill.
     * - Insert a load instruction after stores to create dependency and potential stall.
     * - Use inline asm to ensure stores are not optimized or reordered.
     */

    for (int i = 0; i < 256; ++i)
    {
        uint32_t val = i * 0xdeadbeefu;
        volatile uint32_t *ptr = &mem[i];

        asm volatile (
            "l.sw 0(%0), %1\n\t"
            :
            : "r"(ptr), "r"(val)
            : "memory"
        );
    }

    // Insert a load from mem[0] to create dependency and potential stall on store buffer drain
    volatile uint32_t dummy;
    asm volatile (
        "l.lwz %0, 0(%1)\n\t"
        : "=r"(dummy)
        : "r"(&mem[0])
        : "memory"
    );

    return 0;
}