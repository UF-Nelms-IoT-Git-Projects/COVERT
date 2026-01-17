int main(void)
{
    volatile int x = 0;
    volatile int y = 0;

    // Store to x
    x = 42;

    // Load from x to trigger store buffer read (store-to-load forwarding)
    y = x;

    // Prevent optimization
    return y;
}