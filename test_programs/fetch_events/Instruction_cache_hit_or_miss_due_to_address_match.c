int main(void)
{
    /* Loop to cause repeated instruction fetches, triggering icache address match */
    volatile int sum = 0;
    for (int i = 0; i < 1024; ++i)
    {
        sum += i;
    }
    /* Use sum to prevent optimization */
    return sum;
}