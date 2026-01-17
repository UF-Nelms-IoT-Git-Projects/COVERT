int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 0;
    volatile int d = 0;

    // Sequence of arithmetic and control flow instructions to ensure pipeline advancement
    c = a + b;      // arithmetic instruction
    d = c * b;      // arithmetic instruction with dependency

    if (d > 0)      // control flow instruction (branch)
    {
        c = d - a;  // arithmetic instruction
    }
    else
    {
        c = d + a;  // arithmetic instruction
    }

    // Load and store instructions simulated by volatile variables to prevent optimization
    volatile int mem[4] = {1, 2, 3, 4};
    volatile int val = mem[2];  // load
    mem[1] = val + c;           // store

    // Trigger pipeline advancement by executing dependent instructions
    d = mem[1] + mem[0];

    return d;
}