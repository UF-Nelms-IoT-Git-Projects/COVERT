int main(void)
{
    /* Loop to cause repeated instruction fetches, triggering instruction cache access */
    volatile int counter = 0;
    for (int i = 0; i < 1024; ++i)
    {
        counter += i;
    }
    return counter;
}