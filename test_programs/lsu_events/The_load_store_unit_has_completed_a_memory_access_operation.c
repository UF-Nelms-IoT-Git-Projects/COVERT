#include <stdint.h>

volatile uint32_t mem[4] = {0x12345678, 0x9ABCDEF0, 0x0, 0xFFFFFFFF};

int main(void)
{
    /* Perform a load and a store to trigger lsu_ack signal */
    uint32_t val = mem[0];    /* Load operation */
    mem[1] = val;             /* Store operation */

    /* Prevent optimization */
    return (int)val;
}