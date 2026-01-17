int main(void)
{
    volatile int a = 42;
    volatile int b = 42;
    volatile int result;

    // The equality comparison in C triggers the a_eq_b signal in the execution stage.
    result = (a == b);

    // Use result to prevent optimization away
    return result;
}