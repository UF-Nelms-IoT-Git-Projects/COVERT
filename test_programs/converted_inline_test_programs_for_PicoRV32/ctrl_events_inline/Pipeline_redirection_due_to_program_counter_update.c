int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    if (y) { x = 1; } else { x = 2; }

    for (int i = 0; i < 3; i++) {
        if (i == 1) x += 10; else x += 5;
    }

    void (*func_ptr)(void) = (void (*)(void))&&label_jump;
    if (x > 0) func_ptr();

label_jump:
    x += 100;

    __asm__ volatile(
        "addi x0, x0, 0\n"
        "jal x0, asm_target\n"
        "asm_target:\n"
        "addi x0, x0, 0\n"
    );

    return x;
}
