int main(void)
{
    /* Execute a sequence of independent arithmetic instructions in pure C.
     * This will keep the instruction fetch stage advancing without stalls,
     * bubbles, or debug halts, thus asserting padv_i.
     */
    volatile int a = 1, b = 2, c = 3, d = 4, e = 5;
    volatile int r1, r2, r3, r4, r5;

    r1 = a + b;
    r2 = c - d;
    r3 = e ^ a;
    r4 = b | c;
    r5 = d & e;

    /* Use results to prevent optimization */
    return r1 + r2 + r3 + r4 + r5;
}