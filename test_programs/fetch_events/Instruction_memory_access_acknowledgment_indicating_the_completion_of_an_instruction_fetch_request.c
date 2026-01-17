int main(void)
{
    /* A simple loop with sequential instructions to trigger instruction fetch acknowledgments.
     * Each instruction fetch causes imem_ack to be asserted as the processor fetches instructions.
     * This includes the loop control instructions and the increment.
     */
    volatile int counter = 0;
    for (volatile int i = 0; i < 1000; ++i)
    {
        counter += i;
    }
    return (int)counter;
}