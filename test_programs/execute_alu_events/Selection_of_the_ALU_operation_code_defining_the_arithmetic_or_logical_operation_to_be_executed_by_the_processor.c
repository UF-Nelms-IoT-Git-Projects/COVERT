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
    res = a << 4;      // logical left shift
    res = a >> 4;      // logical right shift (unsigned)
    res = (int)((unsigned int)a >> 4); // logical right shift
    res = a >> 4;      // arithmetic right shift (signed)

    // Comparison operations
    res = (a < b) ? 1 : 0;  // set less than
    res = (a == b) ? 1 : 0; // equality test

    // Mix operations to ensure various ALU opcodes
    res = ((a + b) ^ (c & d)) | (~e);
    res = (f << 3) - (e >> 2);

    // Prevent optimization away
    return res;
}