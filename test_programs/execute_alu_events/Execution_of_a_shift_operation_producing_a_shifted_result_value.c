#include <stdint.h>

int main(void)
{
    uint32_t u = 0x12345678u;
    int32_t s = -12345678;

    /* Logical left shift by 4 */
    uint32_t res1 = u << 4;

    /* Logical right shift by 8 */
    uint32_t res2 = u >> 8;

    /* Arithmetic right shift by 4 */
    int32_t res3 = s >> 4;

    /* Shift by zero (no change) */
    uint32_t res4 = u << 0;

    /* Shift by maximum bit width minus one (31) */
    uint32_t res5 = u >> 31;

    /* Combine shifts with variables */
    uint32_t shift_amount = 5;
    uint32_t res6 = u << shift_amount;
    int32_t res7 = s >> shift_amount;

    /* Use results to prevent optimization */
    volatile uint32_t dummy = res1 + res2 + res4 + res5 + res6;
    volatile int32_t dummy_s = res3 + res7;

    (void)dummy;
    (void)dummy_s;

    return 0;
}