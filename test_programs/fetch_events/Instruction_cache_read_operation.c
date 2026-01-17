int main(void)
{
    /* Pure C code with a simple loop to trigger instruction cache reads.
     * The loop and function calls cause instruction fetches from different
     * addresses, provoking instruction cache read operations.
     */
    volatile int sum = 0;

    for (int i = 0; i < 1000; ++i)
    {
        sum += i;
    }

    return (int)sum;
}