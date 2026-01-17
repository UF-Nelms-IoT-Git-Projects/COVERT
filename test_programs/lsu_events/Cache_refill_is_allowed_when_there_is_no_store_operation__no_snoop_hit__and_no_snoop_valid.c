#include <stdint.h>

/* 
 * This test performs repeated load operations from a small, contiguous memory block.
 * It avoids any store operations to ensure dc_refill_allowed can be asserted.
 * The loop repeatedly loads from the array to provoke cache refills without stores or snoop hits.
 * 
 * The loop is bounded and increments properly to avoid infinite loops.
 * This ensures the program terminates naturally while still triggering the event.
 */

volatile uint32_t data[8] = {0x12345678, 0x9ABCDEF0, 0x0F0F0F0F, 0xF0F0F0F0,
                             0xAAAAAAAA, 0x55555555, 0xDEADBEEF, 0xCAFEBABE};

int main(void)
{
    volatile uint32_t acc = 0;

    for (int i = 0; i < 10000; ++i) {
        /* Load from data array repeatedly */
        acc += data[i & 7];
    }

    /* Return acc to prevent optimization */
    return (int)acc;
}