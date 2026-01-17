int main(void)
{
    /* Trigger instruction fetch address translation by executing a branch.
     * Branch instructions cause the processor to fetch from a new address,
     * which requires instruction fetch address translation.
     * Pure C branch (if) will generate a branch instruction.
     */
    volatile int x = 0;
    if (x == 0)
        x = 1;
    else
        x = 2;

    return x;
}