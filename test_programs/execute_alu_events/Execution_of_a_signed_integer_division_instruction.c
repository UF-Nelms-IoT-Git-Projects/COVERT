int main(void)
{
    volatile int a = -12345;
    volatile int b = -67;
    volatile int c;

    /* Signed integer division to trigger op_div_signed_i */
    c = a / b;

    /* Use c to prevent optimization */
    return c;
}