int main(void)
{
    /* Use arithmetic with immediate to trigger sign extension of immediate values during decoding.
       For example, subtracting an immediate constant from a variable.
       This will cause the instruction decoder to sign-extend the immediate operand.
    */
    volatile int x = 100;
    volatile int y;

    y = x - 5;  /* Immediate operand 5 will be sign-extended in instruction decode */

    /* Prevent optimization */
    return y;
}