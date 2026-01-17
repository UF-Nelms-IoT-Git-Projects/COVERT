int main(void)
{
    volatile int a = 10, b = 3, c;
    volatile int d = 0xF0F0F0F0, e = 0x0F0F0F0F;
    volatile int f = 5, g = 2;
    volatile int h;

    // Arithmetic operations
    c = a + b;    // ADD
    c = a - b;    // SUB
    c = a * b;    // MUL
    c = a / b;    // DIV

    // Logical operations
    c = d & e;    // AND
    c = d | e;    // OR
    c = ~d;       // NOT

    // Move operation
    c = a;        // MOV (simple assignment)

    // Delayed operation simulation: use volatile to prevent optimization
    // and perform operations that could be delayed in pipeline
    c = a + b;
    c = a - b;

    // Branch operation simulation: use conditional to simulate JAL effect
    if (a > b)
        c = a + b;
    else
        c = a - b;

    // Use c to update architectural state (simulate)
    h = c + f - g;

    return (int)h;
}