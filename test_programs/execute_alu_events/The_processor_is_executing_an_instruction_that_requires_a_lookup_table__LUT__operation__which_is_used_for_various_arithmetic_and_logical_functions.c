int main(void)
{
    volatile unsigned int a = 0xF0F0F0F0u;
    volatile unsigned int b = 0x0F0F0F0Fu;
    volatile unsigned int c;

    /* Bitwise AND */
    c = a & b;

    /* Bitwise OR */
    c = a | b;

    /* Bitwise XOR */
    c = a ^ b;

    /* Left shift */
    c = a << 4;

    /* Right shift */
    c = b >> 4;

    /* Add */
    c = a + b;

    /* Subtract */
    c = a - b;

    /* Use c to prevent optimization */
    return (int)c;
}