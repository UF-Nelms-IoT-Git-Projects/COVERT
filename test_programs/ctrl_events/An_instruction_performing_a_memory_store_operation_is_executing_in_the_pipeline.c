int main(void)
{
    volatile int array[4] = {0, 0, 0, 0};
    volatile int *ptr = array;

    /* Insert a memory store in a loop to ensure pipeline execution of store instructions */
    for (int i = 0; i < 4; i++) {
        ptr[i] = i * 1234;  // Store operation to trigger event
    }

    /* Additional stores with pointer arithmetic to avoid compiler optimization */
    volatile int *p = ptr;
    for (int i = 0; i < 4; i++) {
        *(p + i) = (i + 1) * 5678;
    }

    return 0;
}