int main(void)
{
    unsigned int x = 0xF0F0F0F0u;
    unsigned int r = 0;

    /* Shift by zero (no shift) */
    r = x >> 0;

    /* Shift by small amounts */
    r = x >> 1;
    r = x >> 4;
    r = x >> 7;

    /* Shift by register width minus one */
    r = x >> 31;

    /* Shift by register width (implementation-defined, but still triggers shift amount decode) */
    r = x >> 32;

    /* Shift by more than register width */
    r = x >> 33;

    /* Use volatile to prevent optimization */
    volatile unsigned int sink = r;
    (void)sink;

    return 0;
}