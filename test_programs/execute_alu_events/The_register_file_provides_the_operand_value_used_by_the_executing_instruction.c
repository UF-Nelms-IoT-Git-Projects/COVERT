int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c;

    // Sequence of dependent instructions to provoke register file operand read with forwarding
    // a and b are inputs, c depends on a and b, then a depends on c, etc.
    c = a + b;    // c = 3
    a = c - b;    // a = 1 (uses c just written)
    b = a + c;    // b = 4 (uses a and c just written)
    c = b - a;    // c = 3 (uses b and a just written)

    // Repeat to ensure pipeline forwarding and hazard resolution
    for (int i = 0; i < 1000; i++) {
        c = a + b;
        a = c - b;
        b = a + c;
        c = b - a;
    }

    return (int)(a + b + c);
}