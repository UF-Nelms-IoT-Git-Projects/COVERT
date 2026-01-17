#include <stdint.h>

/* 
 * This test triggers instruction cache tag updates by causing instruction cache misses.
 * Strategy:
 * - Define a large function with many instructions to exceed the instruction cache size.
 * - Use a volatile function pointer to call different parts of the function to force instruction fetches.
 * - This will cause the instruction cache to refill and update tags.
 */

#define LARGE_CODE_SIZE 4096

volatile int dummy = 0;

/* Large function with many instructions to overflow the instruction cache */
void large_function(void)
{
    volatile int x = 0;
    for (int i = 0; i < LARGE_CODE_SIZE; i++) {
        x += i;
        dummy = x; /* prevent optimization */
    }
}

/* Function pointer type */
typedef void (*func_ptr_t)(void);

int main(void)
{
    /* Call large_function multiple times to cause instruction cache refills */
    func_ptr_t fptr = large_function;

    for (int i = 0; i < 16; i++) {
        fptr();
    }

    /* Return dummy to prevent optimization */
    return dummy;
}