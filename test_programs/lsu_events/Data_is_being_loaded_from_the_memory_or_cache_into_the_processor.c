#include <stdint.h>

volatile uint32_t data[4] = {0x12345678, 0x9ABCDEF0, 0x0F0F0F0F, 0xF0F0F0F0};

int main(void)
{
    volatile uint32_t val;

    /* Load data from memory to trigger lsu_ldat[31:0] signal */
    for (int i = 0; i < 4; i++) {
        val = data[i];
    }

    /* Prevent compiler optimizing away val */
    return (int)val;
}