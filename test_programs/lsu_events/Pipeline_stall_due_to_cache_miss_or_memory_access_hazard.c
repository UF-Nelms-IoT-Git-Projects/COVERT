#include <stdint.h>

volatile uint32_t array[1024];

int main(void)
{
    /* Initialize array to avoid compiler optimizations */
    for (uint32_t i = 0; i < 1024; i++) {
        array[i] = i;
    }

    volatile uint32_t sum = 0;

    /* Access a large array to provoke memory accesses that may cause cache misses
       and thus assert cpu_req_i signal due to pipeline stalls from memory access hazards */
    for (uint32_t i = 0; i < 1024; i++) {
        sum += array[i];
    }

    /* Prevent optimization away */
    return (int)sum;
}