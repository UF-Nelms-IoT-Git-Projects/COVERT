int main(void)
{
    volatile int a = 7;
    volatile int b = 3;
    volatile int c;

    /* Pure C multiplication triggers decode_op_mul_o event */
    c = a * b;

    /* Prevent optimization */
    return c;
}