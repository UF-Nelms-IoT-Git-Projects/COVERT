int main(void)
{
    volatile int a = 100;
    volatile int b = 5;
    volatile int c;

    /* Perform integer division to trigger div_result event */
    c = a / b;

    /* Use the result to prevent optimization */
    return c;
}