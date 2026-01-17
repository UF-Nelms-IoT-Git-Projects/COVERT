int main(void)
{
    volatile int a = 15;
    volatile int b = 27;
    volatile int c = 0;
    volatile int d = 0;
    volatile int e = 0;
    volatile int f = 0;
    volatile int g = 0;
    volatile int h = 0;
    volatile int i = 0;
    volatile int j = 0;

    // Arithmetic operations
    c = a + b;    // add
    d = b - a;    // sub
    e = a * b;    // mul
    if (a != 0)
        f = b / a; // div

    // Logical operations
    g = a & b;    // and
    h = a | b;    // or
    i = a ^ b;    // xor

    // Branch operations simulated by if-else
    if (a == b)
        j = 1;    // beq equivalent
    else
        j = 0;    // bne equivalent

    return c + d + e + f + g + h + i + j;
}