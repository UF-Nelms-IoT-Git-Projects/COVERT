int main(void)
{
    /* This loop executes a sequence of instructions that will cause
       instruction cache refills by branching to addresses likely outside
       the current cache line, thus triggering ic_refill_allowed signal.
       The branch instructions cause the instruction fetch unit to request
       new cache lines when the target is not in the cache.
    */
    volatile int i = 0;
    for (int j = 0; j < 16; ++j)
    {
        if (j & 1)
            i += j;
        else
            i -= j;
    }
    return i;
}