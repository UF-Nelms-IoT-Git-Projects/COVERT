#include <stdint.h>

volatile uint32_t mem[64] = {0};

int main(void)
{
    /* Access memory with varying addresses to provoke cache state transitions */
    for (int i = 0; i < 64; ++i)
    {
        mem[i] = i * 3;          /* Store operation */
    }

    uint32_t sum = 0;
    for (int i = 0; i < 64; ++i)
    {
        sum += mem[i];          /* Load operation */
    }

    /* Use sum to prevent optimization */
    return (int)sum;
}