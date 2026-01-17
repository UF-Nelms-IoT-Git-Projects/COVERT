int main(void)
{
    volatile int data = 42;
    volatile int *ptr = &data;

    /* Perform a store operation to trigger store_buffer_radr[31:0] update */
    *ptr = 100;

    return 0;
}