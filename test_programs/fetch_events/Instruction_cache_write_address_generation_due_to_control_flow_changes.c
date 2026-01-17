static int func(int x);

int main(void)
{
    /* Control flow change: jump to label */
    goto label;

    /* Dummy code to avoid compiler warnings */
    volatile int dummy = 0;
    dummy++;

label:
    /* Control flow change: conditional branch */
    if (dummy == 0)
        dummy = 1;
    else
        dummy = 2;

    /* Control flow change: function call and return */
    dummy = func(dummy);

    return dummy;
}

static int func(int x)
{
    /* Simple function to cause call/return control flow */
    return x + 1;
}