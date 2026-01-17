#include <stdint.h>

volatile uint32_t large_array[4096];

int main(void)
{
    volatile uint32_t sum = 0;

    // Access a large array to cause instruction fetches that likely miss in the instruction cache,
    // provoking instruction fetch requests (ibus_req_o) due to cache misses.
    for (uint32_t i = 0; i < 4096; ++i)
    {
        sum += large_array[i];
    }

    // Use a volatile jump via function pointer to a distant location in code to provoke instruction fetch.
    void (*func_ptr)(void) = (void (*)(void))((uintptr_t)&&label_far);
    func_ptr();

label_far:
    // Dummy label far away to ensure jump target is distant.
    return (int)sum;
}