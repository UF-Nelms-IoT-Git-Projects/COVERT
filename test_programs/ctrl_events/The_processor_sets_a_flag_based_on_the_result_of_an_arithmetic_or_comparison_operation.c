int main(void)
{
    volatile int a = 5;
    volatile int b = 3;
    volatile int c;

    // Arithmetic operation that sets flags internally (e.g., subtraction)
    c = a - b;

    // Comparison operation that sets flags internally (e.g., less than)
    if (a < b)
    {
        c = 1;
    }
    else
    {
        c = 0;
    }

    // Logical operation that sets flags internally (e.g., AND)
    c = a & b;

    // Use c to prevent optimization
    return c;
}