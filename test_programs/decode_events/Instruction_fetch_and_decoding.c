int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 0;
    volatile int d = 3;
    volatile int e = 4;
    volatile int f = 5;
    volatile int g = 6;
    volatile int h = 7;

    /* Execute a sequence of arithmetic and logical operations to trigger instruction fetch and decoding */
    c = a + b;
    d = c - a;
    e = d ^ b;
    f = e & a;
    g = f | b;
    h = g + d;

    /* Control flow: simple branch to force instruction fetch and decode */
    if (h > 10)
    {
        c = h - 10;
    }
    else
    {
        c = h + 10;
    }

    /* Memory access to trigger load/store instructions */
    volatile int arr[4] = {1, 2, 3, 4};
    int idx = 2;
    int val = arr[idx];
    arr[idx] = val + 1;

    /* Return value to avoid optimization */
    return c + d + e + f + g + h + val;
}