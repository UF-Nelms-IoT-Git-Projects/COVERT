int main(void)
{
    volatile int array[4] = {1, 2, 3, 4};
    volatile int index = 2;
    volatile int value;

    // Access array element to trigger address generation for load
    value = array[index];

    // Modify array element to trigger address generation for store
    array[index] = value + 1;

    // Use pointer arithmetic to trigger address generation
    volatile int *ptr = array;
    value = *(ptr + index);

    return (int)value;
}