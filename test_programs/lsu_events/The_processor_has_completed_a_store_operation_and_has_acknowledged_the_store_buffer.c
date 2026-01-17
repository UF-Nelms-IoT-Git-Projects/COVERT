int main(void)
{
    volatile int x = 0;
    volatile int y = 0;

    // Perform a store operation to trigger store buffer usage and acknowledgment
    x = 42;

    // Perform a load operation to potentially cause store buffer to be drained/acknowledged
    y = x;

    // Additional store to ensure store buffer activity
    x = y + 1;

    // Prevent compiler optimization by using volatile variables and dummy reads
    return x + y;
}