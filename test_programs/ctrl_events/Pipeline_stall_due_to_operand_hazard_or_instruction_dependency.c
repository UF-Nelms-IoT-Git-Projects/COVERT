int main(void)
{
    volatile int a = 1, b = 2, c;
    /* 
     * Trigger pipeline stall due to operand hazard:
     * 1) Load-like dependency: simulate by volatile reads/writes
     * 2) Multiply followed by add to cause dependency stall
     * 
     * Use volatile to prevent optimization.
     */

    // First "load" simulation
    c = a;

    // Dependent multiply (simulate long latency)
    c = c * b;

    // Dependent add, uses result of multiply
    c = c + a;

    // Repeat to increase chance of pipeline bubble
    for (int i = 0; i < 1000; i++) {
        c = a;
        c = c * b;
        c = c + a;
    }

    return c;
}