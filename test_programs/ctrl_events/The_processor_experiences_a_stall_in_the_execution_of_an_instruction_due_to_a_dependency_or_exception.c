int main(void)
{
    volatile int data = 0;
    volatile int *ptr = &data;

    /* 
     * Trigger a load followed by a store dependent on the load result.
     * This sequence can cause the processor to stall if the LSU is not ready.
     * Use volatile to prevent optimization.
     */
    int val = *ptr;      /* load */
    *ptr = val + 1;      /* store dependent on load */

    /* Access special purpose register to provoke SPR access stall */
    asm volatile("l.mfspr r3, r0, 0" /* id: mfspr */);

    /* Issue msync instruction to provoke msync-related stall */
    asm volatile("l.msync" /* id: msync */);

    return 0;
}