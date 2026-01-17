int main(void)
{
    int a = 5;
    int b = 10;

    /* Conditional branch likely to be false: if (a == b) */
    if (a == b)
    {
        /* This block will not execute, causing the branch condition to be false */
        a = b;
    }
    else
    {
        /* Taken when condition is false */
        b = a;
    }

    return 0;
}