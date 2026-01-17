int main(void)
{
    volatile int zero = 0;
    volatile int val = 42;
    volatile int res;

    // Trigger division by zero exception to cause pipeline stall due to exception
    res = val / zero;

    // Prevent optimization by using res
    if (res) {}

    return 0;
}