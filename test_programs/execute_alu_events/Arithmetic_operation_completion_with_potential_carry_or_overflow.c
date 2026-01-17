#include <stdint.h>

int main(void)
{
    volatile uint32_t a = 0xFFFFFFFFu;  // Large value to cause carry on addition
    volatile uint32_t b = 1u;           // Value to cause overflow when added to a
    volatile uint32_t c = 0x80000000u;  // Large value to cause overflow on subtraction
    volatile uint32_t d = 0x7FFFFFFFu;  // Value to cause overflow when subtracted from c

    volatile uint32_t res_add = a + b;  // Addition with carry-out
    volatile uint32_t res_sub = c - d;  // Subtraction with potential overflow

    // Use results to prevent optimization
    return (int)(res_add ^ res_sub);
}