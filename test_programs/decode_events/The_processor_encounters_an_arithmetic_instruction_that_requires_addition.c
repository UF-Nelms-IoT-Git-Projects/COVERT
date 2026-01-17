int main(void)
{
    int a = 5;
    int b = 7;
    int c = a + b;  /* Pure C addition triggers decode_op_add_o */
    (void)c;        /* Prevent unused variable warning */
    return 0;
}