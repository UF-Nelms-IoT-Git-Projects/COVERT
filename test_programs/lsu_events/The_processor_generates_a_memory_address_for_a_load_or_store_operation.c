int main(void)
{
    volatile int array[4] = {1, 2, 3, 4};
    volatile int value = 0;
    volatile int index = 2;

    /* Load operation: generates a memory address for load */
    value = array[index];

    /* Store operation: generates a memory address for store */
    array[index] = value;

    return 0;
}