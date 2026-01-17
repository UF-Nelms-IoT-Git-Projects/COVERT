int main(void)
{
    /* Loop to repeatedly execute a small sequence of instructions
     * to ensure instruction cache hits after the first iteration.
     * This triggers icache_gen.mor1kx_icache.cache_hit_o by fetching
     * instructions that are already cached.
     */
    volatile int counter = 0;
    for (int i = 0; i < 1000; ++i)
    {
        counter += i;
    }
    return counter;
}