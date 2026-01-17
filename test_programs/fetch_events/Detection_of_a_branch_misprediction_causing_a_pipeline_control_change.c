int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int sum = 0;

    for (int i = 0; i < 1000; i++)
    {
        x = i & 1;       // x alternates 0,1,0,1,...
        y = 1 - x;       // y alternates 1,0,1,0,...
        if (x == 0)      // conditional branch depending on x
            sum += y;
        else
            sum -= y;
    }

    return sum;
}