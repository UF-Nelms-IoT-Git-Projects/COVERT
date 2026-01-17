int main(void)
{
    /* Sequential execution of normal instructions to trigger instruction fetch memory accesses.
     * This will cause instruction fetches to complete normally (bus_access_done event),
     * without causing MMU or TLB reload stalls.
     */

    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 3;
    volatile int d = 4;
    volatile int e = 5;

    int sum = 0;

    sum += a;
    sum += b;
    sum += c;
    sum += d;
    sum += e;

    sum *= 2;
    sum -= 1;
    sum /= 3;
    sum += 7;

    /* Use sum to prevent optimization */
    return sum;
}