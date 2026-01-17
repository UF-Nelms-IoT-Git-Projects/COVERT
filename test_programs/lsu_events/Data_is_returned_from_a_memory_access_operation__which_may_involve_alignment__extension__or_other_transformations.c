#include <stdint.h>

volatile uint32_t mem[4] = {0x12345678u, 0x87654321u, 0xAABBCCDDu, 0xDDCCBBAAu};

int main(void)
{
    volatile uint32_t val32;
    volatile uint16_t val16;
    volatile uint8_t val8;

    /* Load 32-bit word */
    val32 = mem[0];

    /* Load 16-bit halfword (simulate lh) */
    val16 = *((volatile uint16_t *)(&mem[1]));

    /* Load 8-bit byte (simulate lb) */
    val8 = *((volatile uint8_t *)(&mem[2]));

    /* Use the loaded values to prevent optimization */
    if (val32 == 0x12345678u && val16 == 0x4321u && val8 == 0xDDu)
        return 1;
    else
        return 0;
}