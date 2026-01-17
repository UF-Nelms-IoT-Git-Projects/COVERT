int main(void)
{
    volatile int a = 1234;
    volatile int b = 5678;
    volatile int c = 0;
    volatile int d = 0;
    volatile int e = 0;

    // Execute a series of multiplication instructions to trigger mul_valid
    c = a * b;      // signed multiplication
    d = c * a;      // dependent multiplication
    e = d * b;      // dependent multiplication

    // Use the results to prevent optimization
    return c + d + e;
}