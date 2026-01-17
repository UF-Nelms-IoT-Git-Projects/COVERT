int main(void)
{
    volatile int data = 0;
    volatile int *addr = &data;

    /* Perform two store operations to the same address to trigger
       store_buffer_wadr[31:0] matching the previous store address */
    *addr = 42;
    *addr = 43;

    return 0;
}