int main(void)
{
    volatile int a = 15;
    volatile int b = 27;
    volatile int c;

    /* Arithmetic operations */
    c = a + b;
    c = a - b;
    c = a * b;
    c = a / (b ? b : 1);

    /* Logical operations */
    c = a & b;
    c = a | b;
    c = a ^ b;

    /* Bitwise operations */
    c = a << 2;
    c = b >> 3;

    /* Comparison operations */
    int eq = (a == b);
    int ne = (a != b);
    int lt = (a < b);
    int gt = (a > b);

    /* Use variables to prevent optimization */
    return c + eq + ne + lt + gt;
}