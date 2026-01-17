#include <stdint.h>

volatile uint32_t array[64] __attribute__((aligned(64))) = {
    0x11111111u, 0x22222222u, 0x33333333u, 0x44444444u,
    0x55555555u, 0x66666666u, 0x77777777u, 0x88888888u,
    0x99999999u, 0xAAAAAAAAu, 0xBBBBBBBBu, 0xCCCCCCCCu,
    0xDDDDDDDDu, 0xEEEEEEEEu, 0xFFFFFFFFu, 0x00000000u,
    0x12345678u, 0x23456789u, 0x3456789Au, 0x456789ABu,
    0x56789ABCu, 0x6789ABCDu, 0x789ABCDEu, 0x89ABCDEFu,
    0x9ABCDEF0u, 0xABCDEF01u, 0xBCDEF012u, 0xCDEF0123u,
    0xDEF01234u, 0xEF012345u, 0xF0123456u, 0x01234567u,
    0x89ABCDEFu, 0x9ABCDEF0u, 0xABCDEF01u, 0xBCDEF012u,
    0xCDEF0123u, 0xDEF01234u, 0xEF012345u, 0xF0123456u,
    0x01234567u, 0x12345678u, 0x23456789u, 0x3456789Au,
    0x456789ABu, 0x56789ABCu, 0x6789ABCDu, 0x789ABCDEu,
    0x89ABCDEFu, 0x9ABCDEF0u, 0xABCDEF01u, 0xBCDEF012u,
    0xCDEF0123u, 0xDEF01234u, 0xEF012345u, 0xF0123456u,
    0x01234567u, 0x12345678u, 0x23456789u, 0x3456789Au,
    0x456789ABu, 0x56789ABCu, 0x6789ABCDu, 0x789ABCDEu,
    0x89ABCDEFu, 0x9ABCDEF0u, 0xABCDEF01u, 0xBCDEF012u,
    0xCDEF0123u, 0xDEF01234u, 0xEF012345u, 0xF0123456u,
    0x01234567u, 0x12345678u, 0x23456789u, 0x3456789Au
};

int main(void)
{
    volatile uint32_t sum = 0;

    // First loop: load data into cache lines (larger array to cover multiple cache lines)
    for (int i = 0; i < 64; ++i) {
        sum += array[i];
    }

    // Small delay loop to allow cache fill and pipeline settling
    for (volatile int delay = 0; delay < 1000; ++delay) {
        __asm__ volatile ("l.nop 0");
    }

    // Second loop: access the same data to trigger data cache hits
    for (int i = 0; i < 64; ++i) {
        sum += array[i];
    }

    // Store to the same addresses to provoke store hits
    for (int i = 0; i < 64; ++i) {
        array[i] = sum + i;
    }

    // Third loop: load again to provoke load hits after stores
    for (int i = 0; i < 64; ++i) {
        sum += array[i];
    }

    // Prevent compiler optimizing away
    return (int)sum;
}