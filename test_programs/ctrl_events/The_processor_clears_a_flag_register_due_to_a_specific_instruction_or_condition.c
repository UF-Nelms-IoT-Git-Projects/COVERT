int main(void)
{
    volatile int a = 42;
    volatile int b = 42;
    volatile int c = 0;

    // Comparison that triggers flag clearing in CPU (equality check)
    if (a == b) {
        c = 1;
    } else {
        c = 0;
    }

    // Atomic compare and swap to trigger atomic flag clear
    __atomic_compare_exchange_n(&c, &b, a, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);

    return (int)c;
}