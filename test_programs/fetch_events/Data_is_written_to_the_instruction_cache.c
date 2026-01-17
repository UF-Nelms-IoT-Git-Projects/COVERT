int main(void)
{
    /*
     * The 'icbi' instruction is not recognized by the compiler.
     * Instead, use a store instruction to write to memory that is mapped
     * to the instruction cache, triggering a write to the instruction cache.
     *
     * This pure C approach writes to a volatile pointer to ensure the store
     * is not optimized away.
     */

    volatile unsigned int *icache_line = (volatile unsigned int *)0x80000000; // Example address mapped to icache
    *icache_line = 0xDEADBEEF; // Write data to trigger icache write

    return 0;
}