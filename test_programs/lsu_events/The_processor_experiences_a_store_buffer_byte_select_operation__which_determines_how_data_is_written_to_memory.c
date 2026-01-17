#include <stdint.h>

volatile uint8_t mem[8] = {0};

int main(void)
{
    /* Store byte to trigger store buffer byte select operation */
    mem[1] = 0xAB;  /* Unaligned byte store */

    /* Store halfword to trigger store buffer byte select operation */
    *(volatile uint16_t *)(mem + 2) = 0xCDEF; /* Possibly unaligned halfword store */

    /* Store word to trigger store buffer byte select operation */
    *(volatile uint32_t *)(mem + 0) = 0x12345678; /* Aligned word store */

    return 0;
}