int main(void)
{
    volatile int a = 0;
    volatile int b = 1;
    volatile int c = 2;

    // Perform repeated addition operations to trigger op_add_i
    for (int i = 0; i < 1000; i++) {
        a = b + c;
        b = a + c;
        c = a + b;
    }

    return a + b + c;
}