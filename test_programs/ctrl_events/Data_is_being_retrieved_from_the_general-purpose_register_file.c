int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Perform register-to-register operations to trigger data retrieval from GPR file */
    c = a + b;  /* add */
    c = a - b;  /* sub */
    c = a ^ b;  /* xor */
    c = a & b;  /* and */
    c = a | b;  /* or  */
    c = a << 1; /* sll */
    c = b >> 1; /* srl */

    /* Use the result to prevent optimization */
    return c;
}