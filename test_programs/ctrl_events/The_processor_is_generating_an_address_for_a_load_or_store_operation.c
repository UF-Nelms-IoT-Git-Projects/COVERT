int main(void)
{
    volatile int array[16];
    volatile int index = 3;
    volatile int value = 42;
    volatile int offset = 5;

    // Use pointer arithmetic with addition to generate complex address
    volatile int *ptr = &array[index];

    // Store with complex address calculation: *(ptr + offset) = value;
    *(ptr + offset) = value;

    // Load with complex address calculation: value = *(ptr + offset + 1);
    int val = *(ptr + offset + 1);

    // Use val to prevent optimization
    if (val == 0xFFFFFFFF)
        return 1;

    return 0;
}