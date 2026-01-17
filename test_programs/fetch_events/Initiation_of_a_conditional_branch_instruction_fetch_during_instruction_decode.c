int main(void)
{
    int x = 0;
    int y = 5;

    // Conditional branch triggered by if statement
    if (y > 0)
    {
        x = 1;
    }
    else
    {
        x = 2;
    }

    // Loop with conditional branch
    for (int i = 0; i < 3; i++)
    {
        if (i == 2)
            x = 3;
    }

    return x;
}