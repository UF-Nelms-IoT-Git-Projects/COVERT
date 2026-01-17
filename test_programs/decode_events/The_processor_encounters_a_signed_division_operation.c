int main(void)
{
    volatile int a = -123456;
    volatile int b = 789;
    volatile int c;

    /* Signed division to trigger decode_op_div_signed_o */
    c = a / b;

    /* Avoid optimization away */
    return c;
}