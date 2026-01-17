int main(void)
{
    volatile int counter = 0;
    volatile int limit = 1000;

    __asm__ volatile (
        "ori   x3, x0, 0\n"
        "ori   x4, x0, 1000\n"
        "loop_start:\n"
        "addi  x3, x3, 1\n"
        "add   x0, x3, x4\n"
        "bgeu  x3, x4, loop_end\n"
        "addi  x0, x0, 0\n"
        "jal   x0, loop_start\n"
        "addi  x0, x0, 0\n"
        "loop_end:\n"
    );

    return 0;
}
