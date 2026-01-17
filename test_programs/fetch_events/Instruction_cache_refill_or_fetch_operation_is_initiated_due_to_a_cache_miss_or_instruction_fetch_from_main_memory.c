int main(void)
{
    /* Trigger instruction cache refill by executing a branch instruction.
     * Branch instructions cause instruction fetch from a new address,
     * potentially causing an instruction cache miss and refill.
     *
     * Use a simple loop with a conditional branch to ensure instruction fetch
     * from different addresses.
     */

    volatile int counter = 10;

    while (counter > 0)
    {
        counter--;
        if (counter == 5)
        {
            /* Branch target to cause instruction fetch from a new address */
            continue;
        }
    }

    return 0;
}