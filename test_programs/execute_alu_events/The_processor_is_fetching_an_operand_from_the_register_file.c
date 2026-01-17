int main(void)
{
    volatile int a = 5, b = 10, c = 0;
    volatile int arr[4] = {1, 2, 3, 4};
    volatile int index = 2;
    volatile int cond = 1;

    // Arithmetic instructions: ADD, SUB, MUL
    c = a + b;    // ADD operand fetch
    c = b - a;    // SUB operand fetch
    c = a * b;    // MUL operand fetch

    // Load and store instructions: simulate with array access
    c = arr[index];    // LD operand fetch
    arr[index] = c;    // ST operand fetch

    // Control-flow instructions: simulate with if (BEQ, BNE)
    if (a == b)       // BEQ operand fetch
        c = 1;
    else if (a != b)  // BNE operand fetch
        c = 2;

    // Instructions with immediates and register operands
    c = a + 42;       // ADD immediate operand fetch

    // Use c to prevent optimization
    return c;
}