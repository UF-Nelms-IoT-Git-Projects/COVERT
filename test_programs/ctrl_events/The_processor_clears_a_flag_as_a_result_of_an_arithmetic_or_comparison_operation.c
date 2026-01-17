int main(void)
{
    volatile int a = 5;
    volatile int b = 5;
    volatile int c;

    // Comparison that clears a flag internally (e.g., zero flag cleared if not equal)
    if (a != b)
        c = 1;
    else
        c = 0;

    // Arithmetic operation that can clear flags (e.g., subtraction resulting in zero)
    int d = a - b;

    // Bitwise operation that can clear flags (e.g., XOR resulting in zero)
    int e = a ^ b;

    // Use variables to prevent optimization
    return c + d + e;
}