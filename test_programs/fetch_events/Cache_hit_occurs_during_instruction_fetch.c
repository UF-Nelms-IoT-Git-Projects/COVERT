int main(void)
{
    volatile int x = 0;
    /* Loop to cause repeated instruction fetches from the same code region,
       increasing the chance of instruction cache hits */
    for (int i = 0; i < 10000; ++i)
    {
        x += i;
    }
    return x;
}