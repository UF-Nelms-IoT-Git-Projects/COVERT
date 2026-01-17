int main(void)
{
    volatile int data = 42;
    volatile int *addr = &data;

    /* Store operation to trigger store_buffer_write event */
    *addr = 123;

    return 0;
}