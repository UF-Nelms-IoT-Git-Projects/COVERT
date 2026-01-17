int main(void)
{
    volatile int a = 1, b = 2, c = 3, d = 4, e = 5;
    volatile int f = 6, g = 7, h = 8, i = 9, j = 10;
    volatile int k = 11, l = 12, m = 13, n = 14, o = 15;
    volatile int p = 16, q = 17, r = 18, s = 19, t = 20;
    volatile int u = 21, v = 22, w = 23, x = 24, y = 25;
    volatile int z = 26;

    /* Sequence of instructions to provoke decode_valid_i signal:
     * - Arithmetic and logical operations
     * - Control flow instructions simulated by conditional branches in C
     * - Load and store operations simulated by volatile accesses
     * - Multiply and divide operations
     * - Instructions that cause decode bubbles by mixing operations
     */

    /* Arithmetic and logical operations */
    a = b + c;
    d = e - a;
    f = g & h;
    i = j | k;

    /* Multiply and divide operations */
    l = m * n;
    o = p / q;

    /* Load and store operations simulated by volatile accesses */
    r = s;
    t = u;
    v = w;

    /* Control flow instructions simulated by if-else */
    if (x > y)
        z = x;
    else
        z = y;

    /* Mix operations to cause decode bubbles */
    a = b + c;
    l = m * n;
    d = e - a;
    o = p / q;
    f = g & h;
    i = j | k;

    /* Prevent optimization */
    return a + d + f + i + l + o + r + t + v + z;
}