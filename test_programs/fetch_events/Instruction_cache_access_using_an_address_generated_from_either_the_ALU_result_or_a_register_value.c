int main(void)
{
    /* Pure C code to trigger instruction cache access using an address generated from ALU result or register value.
     * Strategy:
     * - Use a function call to force a jump (control-flow instruction)
     * - Use arithmetic to compute an address for a load (load instruction)
     * - Use the computed address to load from memory, triggering icache access
     */

    volatile int array[4] = {1, 2, 3, 4};
    volatile int index = 2;
    volatile int value;

    /* Arithmetic instruction generating ALU result */
    int addr_index = index + 1;

    /* Load instruction using ALU result as base address */
    value = array[addr_index];

    /* Control-flow instruction: function call */
    void callee(void) { }
    callee();

    /* Register-access instruction: simple assignment */
    volatile int reg_val = value;

    /* Use reg_val to prevent optimization */
    if (reg_val == 0xFFFFFFFF)
        return 1;

    return 0;
}