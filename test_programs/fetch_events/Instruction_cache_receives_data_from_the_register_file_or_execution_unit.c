int main(void)
{
    volatile int a = 1, b = 2, c;

    // Pure C arithmetic and control flow instructions to trigger instruction cache data activity
    c = a + b;      // arithmetic instruction
    c = c - a;      // arithmetic instruction
    c = c & b;      // logical instruction
    c = c | a;      // logical instruction

    if (c > 0)      // control flow instruction (branch)
        c = c ^ b;  // logical instruction

    // Load and store via volatile to ensure memory access instructions
    volatile int mem[2] = {10, 20};
    c = mem[0];     // load instruction
    mem[1] = c;     // store instruction

    return c;
}