int main(void)
{
    volatile int a = 100;
    volatile int b = 3;
    volatile int c;

    /* Pure C integer division triggers decode_op_div_o event */
    c = a / b;

    /* Avoid optimization away */
    return c;
}