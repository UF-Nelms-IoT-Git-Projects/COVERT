int main(void)
{
    /* Sequential linear code with well-aligned instructions.
     * This will cause the processor to fetch instructions sequentially,
     * validating fetch addresses without exceptions or TLB reloads.
     */
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 3;
    volatile int d = 4;
    volatile int e = 5;
    volatile int f = 6;
    volatile int g = 7;
    volatile int h = 8;

    int sum = 0;
    sum += a;
    sum += b;
    sum += c;
    sum += d;
    sum += e;
    sum += f;
    sum += g;
    sum += h;

    /* Return sum to prevent optimization */
    return sum;
}