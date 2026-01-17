int main(void)
{
    volatile int a = 1, b = 2, c = 3, d = 4;
    volatile int res;

    // Create a data dependency chain to stall execution due to resource unavailability
    // Multiply and divide operations are typically multi-cycle and use ALU resources
    // This sequence forces the execution unit to stall waiting for previous instructions to complete

    res = a * b;      // multiply (ALU resource usage)
    res = res / c;    // divide (ALU resource usage, depends on previous multiply)
    res = res + d;    // ALU add, depends on previous divide

    // The volatile keyword prevents optimization and ensures instructions are executed

    return res;
}