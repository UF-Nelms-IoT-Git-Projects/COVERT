int main(void)
{
    /* Access a large array to cause instruction cache refill requests due to cache misses.
     * The loop contains a branch and accesses many instructions, increasing the chance of ic_refill_req.
     */
    volatile int array[1024];
    for (int i = 0; i < 1024; ++i)
        array[i] = i;

    int sum = 0;
    for (int i = 0; i < 1024; ++i)
    {
        sum += array[i];
        if (sum > 1000000)
            sum = 0;
    }

    return sum;
}