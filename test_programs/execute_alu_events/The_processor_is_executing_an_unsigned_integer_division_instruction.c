int main(void)
{
    unsigned int a = 100;
    unsigned int b = 7;
    unsigned int c;

    /* Perform unsigned division to trigger op_div_unsigned_i event */
    c = a / b;

    /* Use the result to prevent optimization */
    return (int)c;
}