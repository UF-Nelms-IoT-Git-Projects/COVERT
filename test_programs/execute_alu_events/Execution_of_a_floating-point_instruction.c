int main(void)
{
    volatile float a = 1.5f;
    volatile float b = 2.5f;
    volatile float c;

    /* Floating-point addition to trigger op_fpu_i */
    c = a + b;

    /* Use the result to prevent optimization */
    if (c == 0.0f)
        return 1;
    return 0;
}