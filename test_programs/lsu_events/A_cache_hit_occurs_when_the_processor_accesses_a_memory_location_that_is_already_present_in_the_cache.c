#include <stdint.h>

volatile uint32_t array[16] = {
    1, 2, 3, 4, 5, 6, 7, 8,
    9, 10, 11, 12, 13, 14, 15, 16
};

int main(void)
{
    volatile uint32_t sum = 0;

    // Access the array multiple times to provoke cache hits after initial fills
    for (int i = 0; i < 8; ++i)
    {
        for (int j = 0; j < 16; ++j)
        {
            sum += array[j]; // Load from same locations repeatedly
        }
    }

    // Use sum to avoid optimization
    return (int)sum;
}