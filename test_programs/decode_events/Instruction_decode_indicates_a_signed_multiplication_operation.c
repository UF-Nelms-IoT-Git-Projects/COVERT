int main(void)
{
    volatile int a = -1234;
    volatile int b = 5678;
    volatile int c;

    /* Signed multiplication in pure C triggers decode_op_mul_signed_o */
    c = a * b;

    /* Prevent optimization */
    return c;
}