int main(void)
{
    volatile int array[4] = {1, 2, 3, 4};
    volatile int index = 2;
    volatile int value;

    // Access array element to trigger effective address calculation for load
    value = array[index];

    // Store a value to trigger effective address calculation for store
    array[index] = value;

    return 0;
}