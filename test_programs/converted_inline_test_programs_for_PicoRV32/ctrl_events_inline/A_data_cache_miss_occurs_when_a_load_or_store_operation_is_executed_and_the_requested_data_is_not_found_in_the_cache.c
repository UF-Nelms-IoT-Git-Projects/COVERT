#include <stdint.h>

volatile uint32_t array[4096];

int main(void)
{
    volatile uint32_t sum = 0;

    for (uint32_t i = 0; i < 4096; ++i)
        array[i] = i * 5u + 11u;

    for (uint32_t i = 0; i < 4096; ++i) {
        sum += array[i];
    }

    for (volatile int delay = 0; delay < 1000; ++delay) {
        __asm__ volatile ("addi x0, x0, 0");
    }

    for (uint32_t i = 0; i < 4096; ++i) {
        sum += array[i];
    }

    for (uint32_t i = 0; i < 4096; ++i) {
        array[i] = sum + i;
    }

    for (uint32_t i = 0; i < 4096; ++i) {
        sum += array[i];
    }

    return (int)sum;
}
