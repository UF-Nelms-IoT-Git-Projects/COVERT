int main(void)
{
    /* Use arithmetic and logical operations to influence decode_rfd_adr_o[4:0].
     * Pure C operations on local variables will cause register file address selection.
     * This triggers the pipeline register file address selection logic.
     */
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 3;
    volatile int d = 4;
    volatile int e = 5;
    volatile int f = 6;
    volatile int g = 7;
    volatile int h = 8;
    volatile int i = 9;
    volatile int j = 10;

    int r1 = a + b;
    int r2 = c - d;
    int r3 = e ^ f;
    int r4 = g & h;
    int r5 = i | j;

    int r6 = r1 + r2;
    int r7 = r3 - r4;
    int r8 = r5 ^ r6;
    int r9 = r7 & r8;

    /* Use the results to prevent optimization */
    return r9;
}