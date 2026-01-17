int main(void)
{
    unsigned int a = 10u;
    unsigned int b = 20u;
    unsigned int c = 0u;

    // Perform addition that does not generate a carry (no overflow)
    c = a + b;

    // Perform multiplication that does not generate a carry (no overflow)
    c = a * b;

    // Perform division that does not generate division by zero
    c = b / a;

    // Use the result to prevent optimization
    return (int)c;
}