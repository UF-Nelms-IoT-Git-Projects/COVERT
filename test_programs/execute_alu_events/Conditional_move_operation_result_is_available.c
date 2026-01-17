int main(void)
{
    int a = 5;
    int b = 10;
    int c = 0;

    // Use conditional move logic in pure C to provoke cmov_result signal
    // Equivalent to: if (a > b) c = a; else c = b;
    c = (a > b) ? a : b;

    // Prevent optimization by using volatile pointer
    volatile int *p = &c;
    (void)*p;

    return 0;
}