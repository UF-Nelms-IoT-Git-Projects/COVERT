int main(void)
{
    volatile int array[16];
    volatile int *ptr = array;
    volatile int val;

    // Access array elements to trigger virtual address translation.
    // The volatile keyword prevents optimization and forces actual memory accesses.
    for (int i = 0; i < 16; i++) {
        val = ptr[i];
    }

    // Modify pointer to a different virtual address range and access again.
    ptr = &array[8];
    for (int i = 0; i < 8; i++) {
        val = ptr[i];
    }

    // Use val to prevent optimization away.
    return val;
}