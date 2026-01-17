#include <stdint.h>

volatile uint32_t large_array[4096];

int main(void)
{
    volatile uint32_t acc = 0;
    // Access a large array to cause cache misses and provoke cache refill requests.
    for (int i = 0; i < 4096; ++i)
    {
        acc += large_array[i];
    }
    // Guarantee forward progress by exiting properly.
    return (int)acc;
}