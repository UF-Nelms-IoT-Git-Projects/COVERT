int main(void)
{
    volatile int a = 0;
    volatile int b = 1;
    volatile int c;

    // Sequence to provoke decode stage operand hazard:
    // Load from address in b, then store back to the same address using loaded value.
    // This creates a dependency on b in decode stage for load and store.
    c = *((int *)&b);  // load a from address of b
    *((int *)&b) = c;  // store c back to address of b

    // Branch dependent on a, forcing decode to resolve branch destination operand dependency
    if (a == 0)
        a = 1;
    else
        a = 2;

    return a + b + c;
}