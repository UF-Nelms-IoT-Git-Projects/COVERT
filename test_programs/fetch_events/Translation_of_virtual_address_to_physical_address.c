#include <stdint.h>

/* 
 * This test triggers virtual-to-physical address translation by performing
 * memory accesses through pointers. The OpenRISC MMU will translate the
 * virtual addresses to physical addresses, updating immu_phys_addr[31:0].
 * 
 * No inline assembly is needed because normal loads/stores cause address
 * translation.
 */

volatile uint32_t data[16] = {0};

int main(void)
{
    volatile uint32_t *ptr = data;
    uint32_t sum = 0;

    /* Access the array multiple times to trigger address translation */
    for (int i = 0; i < 16; i++) {
        sum += ptr[i];
        ptr[i] = sum;
    }

    /* Prevent optimization */
    return (int)sum;
}