int main(void)
{
    /* Access a large array to cause instruction cache refill stalls.
     * The array size is chosen to exceed typical instruction cache size,
     * forcing instruction cache misses and pipeline stalls.
     */
    volatile int arr[4096];
    volatile int sum = 0;

    for (int i = 0; i < 4096; ++i)
    {
        /* Access each element to ensure code is not optimized away */
        sum += arr[i];
    }

    /* Use sum to prevent optimization */
    return (int)sum;
}