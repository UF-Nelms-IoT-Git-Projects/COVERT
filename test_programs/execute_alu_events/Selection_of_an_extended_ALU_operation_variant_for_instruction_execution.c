int main(void)
{
    volatile int a = 5;
    volatile int b = 3;
    volatile int c;

    // Use a valid OR1K mnemonic from the allowlist to trigger extended ALU operation variant.
    // Replace invalid 'add' with 'l.add' which is the correct mnemonic.
    // l.add r3,r4,r5 : Add r4 and r5, store in r3
    asm volatile("l.add r3,r4,r5");

    // Also perform arithmetic in C to trigger extended ALU operation variant naturally
    c = a + b;

    return (int)c;
}