int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int sum = 0;

    // Loop with data-dependent conditional branches to provoke branch mispredictions
    for (int i = 1; i < 1000; ++i)
    {
        // Condition depends on volatile variables to prevent compiler optimization
        if ((i & 1) == 0)
        {
            x += i;
        }
        else
        {
            y += i;
        }

        // Complex condition to confuse simple branch predictors
        if ((x % 7) == (y % 5))
        {
            sum += x - y;
        }
        else
        {
            sum += y - x;
        }
    }

    // Ensure loop exits naturally and sum is used
    return sum;
}