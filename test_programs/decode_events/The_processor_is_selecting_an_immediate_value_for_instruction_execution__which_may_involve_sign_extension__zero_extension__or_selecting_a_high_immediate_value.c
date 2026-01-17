int main(void)
{
    /* Use arithmetic and logical immediate operations to trigger decode_immediate_sel_o.
     * Pure C with immediate constants will generate instructions with immediate operands,
     * causing the processor to select immediate values with sign or zero extension.
     */

    volatile int a = 0x7FFF;       // base value
    volatile int b;

    b = a + 123;                   // add immediate
    b = a - 456;                   // subtract immediate
    b = a & 0xFF;                  // and immediate (zero extension)
    b = a | 0x8000;                // or immediate (sign extension)
    b = a ^ 0x1234;                // xor immediate (zero extension)
    b = (int)((unsigned int)a + 0xFFFF0000); // large immediate to test sign extension

    /* The above operations use immediate operands, triggering decode_immediate_sel_o */

    return b;
}