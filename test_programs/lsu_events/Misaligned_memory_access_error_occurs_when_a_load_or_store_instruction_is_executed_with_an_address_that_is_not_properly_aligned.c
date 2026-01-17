int main(void)
{
    /* Create a pointer to a char array */
    volatile char buffer[8] = {0, 1, 2, 3, 4, 5, 6, 7};

    /* Create a misaligned pointer by offsetting the base address by 1 */
    volatile int *misaligned_ptr = (volatile int *)(buffer + 1);

    /* Attempt to perform a load from the misaligned address */
    /* This should trigger the align_err_word signal on loading an int (4 bytes) from an invalid address */
    (void)*misaligned_ptr;

    /* Attempt to perform a store to the misaligned address */
    *misaligned_ptr = 0xDEADBEEF;

    return 0;
}