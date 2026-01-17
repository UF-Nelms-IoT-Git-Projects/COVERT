#include <stdint.h>

volatile uint32_t array[16384] __attribute__((aligned(4096))) = {0};
volatile uint32_t sink;

int main(void)
{
    // Access a very large array with stride to provoke multiple TLB reloads and data cache refills
    // Use volatile pointer to prevent optimization and force real memory accesses
    volatile uint32_t *ptr = array;

    for (int i = 0; i < 16384; i += 8) {
        // Load from array to trigger load operation
        uint32_t val = ptr[i];
        // Store to array to trigger store operation
        ptr[i] = val + 1;
    }

    // Use volatile sink to prevent optimization
    sink = ptr[0];

    return 0;
}