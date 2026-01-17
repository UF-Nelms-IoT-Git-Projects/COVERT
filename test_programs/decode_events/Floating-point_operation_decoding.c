int main(void)
{
    /* Use inline assembly to trigger floating-point operation decoding.
     * The OpenRISC-1000 ISA does not have 'fadd' mnemonic.
     * Instead, use a floating-point operation via standard C to trigger the event.
     * For example, perform a floating-point addition in C.
     */
    volatile float a = 1.0f, b = 2.0f, c;
    c = a + b;  // This should generate floating-point add instruction

    (void)c; // prevent unused variable warning

    return 0;
}