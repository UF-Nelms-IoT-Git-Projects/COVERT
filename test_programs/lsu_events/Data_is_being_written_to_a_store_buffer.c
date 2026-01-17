int main(void)
{
    volatile int data = 0;
    volatile int *addr = &data;

    /* Store word to trigger data being written to store buffer */
    *addr = 42;

    return 0;
}