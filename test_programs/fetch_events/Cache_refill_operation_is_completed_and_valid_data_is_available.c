int main(void)
{
    volatile int array[64];
    volatile int sum = 0;

    // Access a large array to cause instruction cache refill due to instruction fetch misses.
    // The loop body is empty to focus on instruction fetches.
    for (int i = 0; i < 64; ++i)
    {
        sum += array[i];
    }

    // Prevent optimization
    return (int)sum;
}