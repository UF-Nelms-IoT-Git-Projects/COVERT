int main(void)
{
    volatile int a = 7;
    volatile int b = 3;
    volatile int c = 0;

    // Perform arithmetic operation that sets the flag_i signal internally:
    // subtraction with a positive result (a - b > 0) sets flags accordingly.
    c = a - b;

    // Perform comparison operations that set the flag_i signal:
    // 1) equality check (false)
    if (a == b)
        c = 1;
    else
        c = 2;

    // 2) less than check (false)
    if (a < b)
        c = 3;
    else
        c = 4;

    // 3) greater than check (true)
    if (a > b)
        c = 5;
    else
        c = 6;

    // Perform a logical AND operation that sets flags internally
    c = a & b;

    // Use c to prevent optimization away
    return c;
}