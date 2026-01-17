int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 0;

    for (int i = 0; i < 1000; ++i)
    {
        if ((i & 1) == 0)
        {
            x += y;
        }
        else
        {
            x -= y;
        }

        // Change y unpredictably to cause branch direction changes
        if (x % 3 == 0)
        {
            y = -y;
        }

        // Use z to prevent optimization
        z += x;
    }

    return z;
}