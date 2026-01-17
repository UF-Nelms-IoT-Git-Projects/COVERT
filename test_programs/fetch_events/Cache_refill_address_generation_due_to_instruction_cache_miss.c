int main(void)
{
    /* Access a large array to cause instruction cache misses and trigger cache refill address generation */
    volatile int large_array[4096];
    volatile int sum = 0;

    for (int i = 0; i < 4096; ++i)
    {
        sum += large_array[i];
    }

    /* Prevent optimization */
    return (int)sum;
}