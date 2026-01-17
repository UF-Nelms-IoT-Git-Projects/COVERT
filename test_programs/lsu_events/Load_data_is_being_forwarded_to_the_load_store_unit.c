#include <stdint.h>

volatile uint32_t mem[4] = {0x12345678u, 0x9ABCDEF0u, 0x0u, 0xFFFFFFFFu};

int main(void)
{
    volatile uint32_t val;
    volatile uint32_t result;

    /* Load from memory to trigger load data forwarding */
    val = mem[0];

    /* Use the loaded value in an arithmetic operation */
    result = val + 0x10;

    /* Store the result back to memory to depend on the load */
    mem[1] = result;

    return 0;
}