#include <stdint.h>

/* 
 * This test triggers instruction cache tag write index generation by executing
 * a loop with a sequence of instructions that cause instruction fetches from
 * different addresses, forcing the instruction cache to update its tags.
 * 
 * The loop includes branches and loads to ensure cache refills and tag updates.
 */

volatile uint32_t data[64] = {0};

int main(void)
{
    volatile uint32_t acc = 0;

    for (int i = 0; i < 64; ++i) {
        acc += data[i];          // Load from memory to cause cache activity
    }

    for (int i = 0; i < 1024; ++i) {
        if ((i & 15) == 0) {
            acc += i;            // Branch taken periodically to cause PC changes
        } else {
            acc += i * 2;
        }
    }

    /* Prevent optimization */
    return (int)acc;
}