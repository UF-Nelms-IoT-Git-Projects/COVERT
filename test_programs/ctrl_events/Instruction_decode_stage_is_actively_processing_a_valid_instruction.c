int main(void)
{
    /* Simple sequential instructions to keep decode stage valid continuously:
     * - Arithmetic operations without hazards or stalls
     * - No exceptions or debug events
     * This will keep decode_valid_i asserted as decode stage processes valid instructions.
     */
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 3;
    volatile int d = 4;
    volatile int e = 5;
    volatile int f = 6;
    volatile int g = 7;
    volatile int h = 8;

    int res = 0;

    res += a + b;
    res += c - d;
    res += e ^ f;
    res += g & h;
    res += a | b;
    res += c + d;
    res += e - f;
    res += g ^ h;

    /* Return to avoid optimization */
    return res;
}