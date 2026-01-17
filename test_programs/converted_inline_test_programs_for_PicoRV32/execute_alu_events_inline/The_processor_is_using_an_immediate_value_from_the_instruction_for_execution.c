int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    c = a + 10;

    volatile int arr[4] = {1, 2, 3, 4};
    c = arr[2];

    if (a == b)
        c = 1;
    else
        c = 0;

    __asm__ volatile(
        "ori  x3, x0, 5\n\t"
        "ori  x4, x0, 0\n\t"
        "csrw mscratch, x3\n\t"
    );

    return (int)c;
}
