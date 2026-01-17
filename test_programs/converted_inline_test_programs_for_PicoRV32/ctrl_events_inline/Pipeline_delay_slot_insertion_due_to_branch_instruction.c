int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 2;

    if (y) { x = 42; } else { x = 0; }
    if (z > 1) { x += 1; } else { x -= 1; }

    __asm__ volatile(
        "jal x0, 1f\n"
        "jalr ra, %0, 0\n"
        "1:\n"
        :
        : "r" (&&label2)
    );

label2:
    if (x > 40) { x = x * 2; } else { x = x / 2; }
    return (int)x;
}
