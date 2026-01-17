int callee(void)
{
    return 42;
}

int main(void)
{
    int x = 0;
    int result = 0;

    // Conditional branch: if x == 0, branch taken forward
    if (x == 0)
        x = 1;

    // Conditional branch: if x != 0, branch taken backward
    if (x != 0)
        x = 0;

    // Unconditional jump using goto
    goto label_skip;
    x = 2; // skipped
label_skip:

    // Function call and return to exercise call/return control flow
    result = callee();

    // Indirect branch via function pointer
    int (*fp)(void) = callee;
    result += fp();

    return result;
}