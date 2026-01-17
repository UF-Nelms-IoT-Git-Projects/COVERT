int main(void)
{
    volatile int x = 0;
    volatile int *p = &x;

    /* Store word operation to trigger memory write */
    *p = 42;

    return 0;
}