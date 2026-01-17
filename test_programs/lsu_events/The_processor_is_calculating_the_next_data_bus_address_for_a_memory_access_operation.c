int main(void)
{
    volatile int array[4] = {0x12345678, 0x9ABCDEF0, 0x0FEDCBA9, 0x87654321};
    volatile int value;

    // Trigger next_dbus_adr calculation by performing various memory accesses
    value = array[0];          // lw (load word)
    value = *(volatile short *)((char *)array + 2);  // lh (load halfword)
    value = *(volatile char *)((char *)array + 1);   // lb (load byte)

    *(volatile int *)((char *)array + 4) = 0xDEADBEEF;  // sw (store word)
    *(volatile short *)((char *)array + 6) = 0xBEEF;    // sh (store halfword)
    *(volatile char *)((char *)array + 7) = 0xEF;       // sb (store byte)

    return 0;
}