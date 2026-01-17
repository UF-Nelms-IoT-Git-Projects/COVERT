int main(void)
{
    volatile unsigned int a = 0xF0F0F0F0u;
    volatile unsigned int b = 0x0F0F0F0Fu;
    volatile unsigned int c;

    /* ALU logical operations to trigger op_logic changes */
    c = a & b;  /* AND */
    c = a | b;  /* OR */
    c = a ^ b;  /* XOR */
    c = ~a;     /* NOT */

    /* ALU arithmetic operations */
    c = a + b;  /* ADD */
    c = a - b;  /* SUB */

    /* Special register move instructions require inline asm */
    /* Move from special-purpose register (mfspr) */
    asm volatile("l.mfspr r3, r0, 0" /* id: l.mfspr, example_hex: 00000000 */);

    /* Move to special-purpose register (mtspr) */
    asm volatile("l.mtspr r0, r3, 0" /* id: l.mtspr, example_hex: 00000000 */);

    /* Use c to prevent optimization */
    return (int)c;
}