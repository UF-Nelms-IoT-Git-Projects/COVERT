int main(void)
{
    volatile int data = 0;
    volatile int *ptr = &data;

    /* Store a value to memory to trigger a write operation completion */
    *ptr = 42;

    /* Prevent optimization by reading back */
    return *ptr;
}