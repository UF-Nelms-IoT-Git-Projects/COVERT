int main(void)
{
    volatile int array[4] = {1, 2, 3, 4};
    volatile int index = 2;
    volatile int value;

    // Access memory to trigger physical address generation for load
    value = array[index];

    // Modify index to trigger address calculation
    index += 1;

    // Store to memory to trigger physical address generation for store
    array[index] = value;

    // Use a jump by function call to trigger instruction fetch address generation
    // This is pure C and will generate instruction fetch addresses
    if (value > 0)
        return 1;
    else
        return 0;
}