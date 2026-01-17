#include <stdint.h>

volatile uint32_t mem[256] = {0};

int main(void)
{
    for (int i = 0; i < 256; ++i)
    {
        uint32_t val = i * 0xdeadbeefu;
        volatile uint32_t *ptr = &mem[i];

        __asm__ volatile (
            "sw %1, 0(%0)\n\t"
            :
            : "r"(ptr), "r"(val)
            : "memory"
        );
    }

    volatile uint32_t dummy;
    __asm__ volatile (
        "lw %0, 0(%1)\n\t"
        : "=r"(dummy)
        : "r"(&mem[0])
        : "memory"
    );

    return 0;
}
