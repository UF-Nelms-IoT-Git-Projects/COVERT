int main(void)
{
    volatile int i = 0;
    volatile int limit = 10;

    // Loop with a conditional branch at the end to trigger decode_op_branch_o
    while (i < limit)
    {
        i++;
    }

    // Function call and return to trigger decode_op_branch_o
    void callee(void)
    {
        // empty function
    }

    callee();

    return 0;
}