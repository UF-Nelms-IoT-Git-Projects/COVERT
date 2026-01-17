#include <stdint.h>

/* Volatile array to ensure memory access instructions are not optimized away */
volatile uint32_t mem[4] = {0x12345678, 0x9ABCDEF0, 0x0, 0xFFFFFFFF};

int main(void)
{
    /* Access memory to trigger virtual-to-physical address translation */
    volatile uint32_t val1 = mem[0];
    volatile uint32_t val2 = mem[1];
    mem[2] = val1 + val2;
    mem[3] = val1 ^ val2;

    /* Use the values to prevent optimization */
    return (int)(val1 + val2 + mem[2] + mem[3]);
}