int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 2;

    // Loop with data dependencies and branches to cause pipeline stalls and PC redirection
    for (int i = 0; i < 1000; ++i)
    {
        x = y + z;       // data dependency
        if (x & 1)       // conditional branch to change PC flow
            y = x * 2;
        else
            y = x + 3;
        z = y - x;
    }

    // Return value to avoid optimization
    return (int)(x + y + z);
}