int foo(int x)
{
    if (x > 0)
        return x;
    else
        return -x;
}

int main(void)
{
    int a = 5;
    int b = foo(a);

    for (int i = 0; i < 3; i++)
    {
        if (b & 1)
            b = foo(b - 1);
        else
            b = foo(b + 1);
    }

    return b;
}