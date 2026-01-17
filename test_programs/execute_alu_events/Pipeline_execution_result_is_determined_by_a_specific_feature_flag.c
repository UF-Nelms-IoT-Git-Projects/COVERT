int main(void)
{
    volatile int a = 5;
    volatile int b = 3;
    volatile int c;

    // Use a feature-dependent arithmetic instruction to influence ffl1_result.
    // The exact instruction is not specified, so use a simple arithmetic operation.
    c = a + b;

    // Use a feature-dependent logical instruction to influence ffl1_result.
    // Use bitwise AND as a logical operation.
    c = a & b;

    // Use an instruction not affected by the feature flag.
    // Use bitwise OR as a logical operation.
    c = a | b;

    // Prevent optimization by using volatile variables.
    return c;
}