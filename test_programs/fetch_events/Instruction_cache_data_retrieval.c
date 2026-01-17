int main(void)
{
    /* A simple loop with a function call and a conditional branch to
     * cause instruction cache data retrieval (ic_dat[31:0]) activity.
     * Pure ISO C with control flow instructions triggers instruction fetches.
     */

    volatile int counter = 0;

    for (int i = 0; i < 1000; ++i)
    {
        if (i % 2 == 0)
        {
            counter += i;
        }
        else
        {
            counter -= i;
        }
    }

    return counter;
}