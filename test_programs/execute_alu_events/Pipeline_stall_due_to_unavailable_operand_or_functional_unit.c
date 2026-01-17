int main(void)
{
    volatile int a = 100;
    volatile int b = 5;
    volatile int c;
    volatile int d;
    volatile int e;

    // Use a sequence of dependent arithmetic instructions to cause ALU stalls.
    // Multiply and divide instructions are typically multi-cycle and cause stalls if issued back-to-back with dependencies.
    // Replace unrecognized 'mul' and 'div' with valid OpenRISC mnemonics 'l.mul' and 'l.div'.

    // First multiply a and b, store in c
    asm volatile("l.mul %0, %1, %2" : "=r"(c) : "r"(a), "r"(b)); // id=l.mul

    // Then divide c by b, store in d
    asm volatile("l.div %0, %1, %2" : "=r"(d) : "r"(c), "r"(b)); // id=l.div

    // Then multiply d by a, store in e
    asm volatile("l.mul %0, %1, %2" : "=r"(e) : "r"(d), "r"(a)); // id=l.mul

    // Use e to prevent optimization
    return e;
}