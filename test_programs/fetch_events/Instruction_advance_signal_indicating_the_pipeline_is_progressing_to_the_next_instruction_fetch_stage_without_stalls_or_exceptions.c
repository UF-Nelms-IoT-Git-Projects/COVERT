int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 0;

    /* Execute a sequence of normal arithmetic instructions without exceptions or stalls */
    for (int i = 0; i < 1000; i++) {
        c = a + b;
        c = c ^ a;
        c = c & b;
        c = c | a;
        c = c - b;
        a = c + i;
        b = a - i;
    }

    /* Return the final value to prevent optimization */
    return c;
}