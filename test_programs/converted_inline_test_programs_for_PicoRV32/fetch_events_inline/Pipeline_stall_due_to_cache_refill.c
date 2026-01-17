#include <stdint.h>

volatile uint32_t mem[4096];

int main(void)
{
    volatile uint32_t acc = 0;
    for (int i = 0; i < 4096; ++i) {
        acc += mem[i];
    }
    __asm__ volatile(
        "jal x0, 8f\n"
        "addi x0, x0, 0\n"
        "8:\n"
    );
    return (int)acc;
}
