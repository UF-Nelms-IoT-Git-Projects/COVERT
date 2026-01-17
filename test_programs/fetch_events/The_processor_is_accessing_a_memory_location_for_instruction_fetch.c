int main(void)
{
    /* Pure C code to trigger instruction fetch memory access:
     * A simple control-flow instruction like a function call and return
     * will cause the processor to fetch instructions from different memory locations.
     */
    volatile int dummy = 0;

    /* Function to force a jump and return */
    void callee(void) { dummy++; }

    callee();

    return 0;
}