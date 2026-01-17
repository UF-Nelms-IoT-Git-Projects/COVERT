#include <stdint.h>

volatile uint32_t large_array[8192] __attribute__((aligned(32)));

void access_large_array(void)
{
    volatile uint32_t sum = 0;
    for (int i = 0; i < 8192; i++) {
        sum += large_array[i];
    }
    if (sum == 0xFFFFFFFF) {
        __asm__ volatile("addi x0, x0, 0");
    }
}

int main(void)
{
    for (int i = 0; i < 8192; i++) {
        large_array[i] = i;
    }
    access_large_array();
    return 0;
}
