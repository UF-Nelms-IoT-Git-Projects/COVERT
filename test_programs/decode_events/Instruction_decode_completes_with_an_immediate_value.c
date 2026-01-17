int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Arithmetic instruction with immediate operand triggers decode_imm16_o */
    c = a + 42;  /* immediate 16-bit value 42 */

    /* Load instruction with immediate offset triggers decode_imm16_o */
    volatile int arr[16] = {0};
    c = arr[3 + 7]; /* immediate offset 7 */

    /* Bitwise instruction with immediate value triggers decode_imm16_o */
    c = b & 0xFF;  /* immediate 8-bit mask */

    /* Control flow with immediate target triggers decode_imm16_o */
    if (c == 0)
        return 1;
    else
        return 0;
}