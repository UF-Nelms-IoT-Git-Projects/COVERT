int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    // Perform a comparison that will clear the flag (a < b is true, so flag_set would be set;
    // to clear the flag, we do a comparison that is false, e.g. a > b)
    if (a > b)
        c = 1;
    else
        c = 0;

    // The above comparison should cause the processor to clear the flag because the condition is false.

    return c;
}