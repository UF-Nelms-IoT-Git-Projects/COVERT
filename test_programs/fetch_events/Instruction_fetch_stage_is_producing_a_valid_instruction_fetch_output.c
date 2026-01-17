int main(void)
{
    volatile int x = 0;
    /* Execute a simple linear sequence of instructions to keep fetch_valid_o asserted.
       No branches, no exceptions, no stalls expected. */
    for (int i = 0; i < 1000; ++i)
    {
        x += i;
    }
    return x;
}