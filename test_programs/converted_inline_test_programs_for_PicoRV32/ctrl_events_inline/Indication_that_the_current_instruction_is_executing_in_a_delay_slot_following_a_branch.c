int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    if (y) {
        x = 123;
    } else {
        x = 0;
    }

    if (x == 123) {
        x += 1;
    } else {
        x -= 1;
    }

    __asm__ volatile(
        "jal x0, 1f\n"
        "addi %0, %0, 1\n"
        "1:\n"
        : "+r"(x)
        :
        : "memory"
    );

    return x;
}
