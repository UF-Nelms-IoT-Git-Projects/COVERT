int foo(int x)
{
    if (x > 0)
        return x - 1;
    else
        return 0;
}

int main(void)
{
    int sum = 0;
    for (int i = 5; i > 0; i = foo(i))
    {
        sum += i;
    }
    return sum;
}