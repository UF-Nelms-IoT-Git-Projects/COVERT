#include <stdint.h>

volatile uint32_t global_data = 0x12345678u;
volatile uint32_t dummy_sink;

int main(void)
{
    uint32_t value;

    /* Perform multiple load instructions to ensure event triggers */
    for (int i = 0; i < 10; i++) {
        __asm__ volatile (
            "l.lwz %0, 0(%1)\n"
            : "=r" (value)
            : "r" (&global_data)
            : /* no clobbers */
        );
        /* Use the loaded value to prevent optimization */
        dummy_sink = value;
    }

    return (int)dummy_sink;
}