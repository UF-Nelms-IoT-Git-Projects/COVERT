int main(void)
{
    volatile int r1 = 0;
    volatile int r2 = 1;
    volatile int r3;

    // Load-use hazard to provoke register file access hazard stall:
    // Load r1 from memory (simulated by volatile read)
    // Immediately use r1 in arithmetic operation to create dependency
    r1 = r2;       // Simulate load
    r3 = r1 + r2;  // Use loaded value immediately

    // Repeat dependency chain to strengthen hazard
    r1 = r3;
    r3 = r1 + r2;

    return r3;
}