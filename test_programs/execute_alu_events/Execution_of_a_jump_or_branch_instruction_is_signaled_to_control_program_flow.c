int main(void)
{
    int sum = 0;
    for (int i = 0; i < 10; i++)  // loop with conditional branch
    {
        if (i & 1)                // conditional branch inside loop
            sum += i;
        else
            sum -= i;
    }
    return sum;
}