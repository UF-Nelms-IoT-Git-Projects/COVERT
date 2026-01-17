int main(void)
{
    int a = -3;
    int b = 7;
    int c = a * b;  /* Signed multiplication triggers op_mul_signed_i */
    (void)c;        /* Prevent optimization away */
    return 0;
}