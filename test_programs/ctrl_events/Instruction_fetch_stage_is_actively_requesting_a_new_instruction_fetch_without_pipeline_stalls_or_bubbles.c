int main(void)
{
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

    /* Execute a straight-line sequence of simple ALU operations without memory access or branches.
     * This will keep the instruction fetch stage continuously requesting new instructions without stalls or bubbles.
     */
    int r = 0;
    r = a + b;
    r = r ^ c;
    r = r + d;
    r = r ^ e;
    r = r + f;
    r = r ^ g;
    r = r + h;
    r = r ^ i;
    r = r + j;

    /* Prevent compiler optimizing away */
    return r;
}