int main(void)
{
    volatile int array[8] = {0};
    volatile int *ptr = array;

    /* Perform multiple consecutive stores to provoke store buffer enqueue */
    for (int i = 0; i < 8; ++i)
    {
        ptr[i] = i * 10;
    }

    return 0;
}