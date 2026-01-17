int main(void)
{
    /* Continuous linear instruction stream with no branches or exceptions
     * to keep instruction fetch stage producing valid fetch requests.
     * Simple arithmetic operations to maintain pipeline flow.
     */
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 3;
    volatile int d = 4;
    volatile int e = 5;
    volatile int f = 6;
    volatile int g = 7;
    volatile int h = 8;
    volatile int result = 0;

    for (int i = 0; i < 1000; i++) {
        result = a + b;
        result = c - d;
        result = e * f;
        result = g / h;
        a = b + c;
        b = d - e;
        c = f * g;
        d = h / (a + 1);
    }

    return result;
}