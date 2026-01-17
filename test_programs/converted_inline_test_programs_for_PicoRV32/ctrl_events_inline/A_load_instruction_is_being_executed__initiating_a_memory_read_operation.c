#include <stdint.h>

volatile uint32_t global_data = 0x12345678u;
volatile uint32_t dummy_sink;

int main(void)
{
    uint32_t value;
    for (int i = 0; i < 10; i++) {
        __asm__ volatile (
            "lw %0, 0(%1)\n"
            : "=r" (value)
            : "r" (&global_data)
        );
        dummy_sink = value;
    }
    return (int)dummy_sink;
}
