int main(void)
{
    volatile unsigned int data = 0;
    volatile unsigned int array[4] = {1, 2, 3, 4};

    /* Perform a series of loads and stores to provoke data bus access:
     * Load from array entries
     * Store into array entries
     * Use volatile to prevent optimization away
     */
    for (int i = 0; i < 4; i++)
    {
        data = array[i];     /* Load operation => data bus read access */
        array[i] = data + 1; /* Store operation => data bus write access */
    }

    return 0;
}