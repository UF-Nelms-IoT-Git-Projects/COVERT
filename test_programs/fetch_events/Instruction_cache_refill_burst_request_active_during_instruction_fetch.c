int main(void)
{
    /*
     * The original loop is finite and should terminate normally.
     * No infinite loop detected here.
     * 
     * To ensure the event "Instruction cache refill burst request active during instruction fetch"
     * triggers at least once, we keep the large loop.
     * 
     * No infinite loops present, so no fix needed.
     */

    volatile int acc = 0;
    for (int i = 0; i < 4096; ++i) {
        acc += i;
        acc ^= (acc << 1);
        acc += (acc >> 3);
        acc ^= (acc << 4);
    }

    /* Prevent optimization */
    return acc;
}