int main(void)
{
    volatile int a = 10;
    volatile int b = 3;
    volatile int c;

    /* Pure C subtraction with volatile to prevent optimization.
       This triggers arithmetic subtraction and potential flag setting in the CPU. */
    c = a - b;

    /* Use c to prevent optimization away */
    return c;
}