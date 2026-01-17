int main(void)
{
    /* Sequential code to trigger instruction fetches.
     * With instruction cache disabled, ic_hit_o is always false (no hit).
     * This code exercises instruction fetches from sequential addresses.
     */
    volatile int x = 0;
    for (int i = 0; i < 1000; ++i)
    {
        x += i;
    }
    return x;
}