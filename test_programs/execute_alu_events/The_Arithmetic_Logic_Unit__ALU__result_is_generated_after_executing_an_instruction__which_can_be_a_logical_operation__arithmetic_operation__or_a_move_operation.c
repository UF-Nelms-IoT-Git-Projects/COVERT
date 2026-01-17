int main(void)
{
    volatile int a = 0x55AA55AA;
    volatile int b = 0x0F0F0F0F;
    volatile int c;

    /* Logical operations */
    c = a & b;  /* AND */
    c = a | b;  /* OR */
    c = a ^ b;  /* XOR */

    /* Arithmetic operations */
    c = a + b;  /* ADD */
    c = a - b;  /* SUB */

    /* Move operations */
    c = a;      /* MOVE register to register */
    c = 0x12345678; /* MOVE immediate to register */

    /* Load and store operations */
    volatile int mem = 0xDEADBEEF;
    c = mem;    /* LOAD */
    mem = c;    /* STORE */

    /* Branch instructions cannot be tested for ALU result in pure C as they affect control flow */

    /* Use c to prevent optimization */
    return c;
}