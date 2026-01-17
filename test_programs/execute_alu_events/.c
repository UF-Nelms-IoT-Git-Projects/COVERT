int main(void)
{
    volatile int a = 0x55AA55AA;
    volatile int b = 0x0F0F0F0F;
    volatile int c = 0x33333333;
    volatile int d = 0xAAAAAAAA;
    volatile int e = 0x12345678;
    volatile int f = 0x87654321;
    volatile int res = 0;

    // Arithmetic operations
    res = a + b;       // add
    res = a - b;       // subtract

    // Logical operations
    res = a & b;       // and
    res = a | b;       // or
    res = a ^ b;       // xor
    res = ~a;          // not

    // Shift operations
    res = a << 3;      // logical left shift
    res = a >> 3;      // logical right shift (unsigned)
    res = (int)((unsigned int)a >> 3); // logical right shift

    // Comparison operations
    res = (a < b) ? 1 : 0;  // set less than

    // Mix operations to ensure various ALU opcodes are exercised
    res = (a + b) ^ (c & d);
    res = ((e | f) - c) << 2;

    // Prevent optimization away
    return res;
}