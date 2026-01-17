int main(void)
{
    volatile int a = 1234;
    volatile int b = 5678;
    volatile int c = 0;

    /* Perform multiplication to trigger mul_result_o completion */
    for (int i = 0; i < 1000; i++) {
        c = a * b;
        a += 1;
        b -= 1;
    }

    /* Prevent optimization */
    return c;
}