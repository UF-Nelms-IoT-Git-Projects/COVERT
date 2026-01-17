int main(void)
{
    unsigned int a = 100;
    unsigned int b = 3;
    unsigned int c;

    /* Pure C unsigned division triggers decode_op_div_unsigned_o event */
    c = a / b;

    /* Use c to prevent optimization */
    return (int)c;
}