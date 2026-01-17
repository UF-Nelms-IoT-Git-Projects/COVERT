int main(void)
{
    volatile int data = 0;
    volatile int *ptr1 = (int *)0x1000;  // Aligned address
    volatile int *ptr2 = (int *)0x1004;  // Different aligned address to cause address mismatch

    // Perform a load from ptr1
    data = *ptr1;

    // Perform a store to ptr2
    *ptr2 = data;

    // Perform another load from ptr1 to provoke pipeline address mismatch stall
    data = *ptr1;

    // Use data to prevent optimization
    return data;
}