int main(void)
{
    volatile int a = 1, b = 2, c = 0;

    /* Continuous uninterrupted instruction flow with arithmetic and logical ops */
    for (int i = 0; i < 1000; ++i)
    {
        c = a + b;
        c = c - a;
        c = c & b;
        c = c | a;
        a = c ^ b;
    }

    /* Prevent optimization */
    return c;
}