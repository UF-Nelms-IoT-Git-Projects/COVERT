int main(void)
{
    volatile int a = 1;
    volatile int b;
    volatile int c;

    // Back-to-back arithmetic instructions with data dependency to trigger forwarding
    a = 5;
    b = a + 3;  // Uses result of previous instruction before writeback
    c = b * 2;  // Uses result of previous instruction before writeback

    // Prevent optimization away
    return c;
}