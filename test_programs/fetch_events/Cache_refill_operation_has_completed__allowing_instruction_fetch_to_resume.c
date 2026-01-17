int main(void)
{
    /* 
     * This loop executes a large number of iterations to exceed typical instruction cache sizes,
     * causing instruction cache misses and triggering cache refill operations.
     * The loop body is empty to minimize other effects.
     */
    volatile int i;
    for (i = 0; i < 100000; ++i)
    {
        /* empty loop body */
    }

    return 0;
}