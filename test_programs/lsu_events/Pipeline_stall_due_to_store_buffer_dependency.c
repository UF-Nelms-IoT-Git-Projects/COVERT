int main(void)
{
    volatile int data = 0;
    volatile int *ptr = &data;

    /* 
     * Trigger store buffer dependency by:
     * 1) Store to memory
     * 2) Load from the same address immediately after
     * This sequence causes the pipeline to stall due to store buffer dependency.
     */
    *ptr = 42;          /* Store instruction */
    int val = *ptr;     /* Load instruction dependent on previous store */

    /* Use val to prevent optimization */
    return val;
}