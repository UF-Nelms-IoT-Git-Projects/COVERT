static int func(void)
{
    return 42;
}

int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    // Trigger control flow changes to update pc_decode_o:
    // 1. Conditional branch taken
    if (y)
        x = 1;
    else
        x = 2;

    // 2. Conditional branch not taken
    if (!y)
        x = 3;
    else
        x = 4;

    // 3. Unconditional branch via goto
    goto label;
    x = 5; // should be skipped
label:
    x = 6;

    // 4. Exception: division by zero to provoke trap/exception
    // Use volatile to prevent optimization
    volatile int zero = 0;
    volatile int div = 1;
    // This will cause an exception (trap) on divide by zero
    div = div / zero;

    // 5. Function call and return (control flow)
    x = func();

    return x;
}