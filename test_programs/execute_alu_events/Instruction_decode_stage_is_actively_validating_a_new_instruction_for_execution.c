int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 0;

    /* Simple loop with arithmetic instructions to ensure continuous instruction flow
       without pipeline stalls, exceptions, or debug stepping.
       This will keep the decode stage actively validating new instructions. */
    for (int i = 0; i < 1000; ++i)
    {
        c = a + b;
        a = b - c;
        b = a ^ c;
    }

    return (int)c;
}