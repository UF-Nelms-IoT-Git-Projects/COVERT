int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    if (y) { x = 1; } else { x = 2; }

    for (int i = 0; i < 4; i++) {
        if (i == 2) x += 10; else x += 5;
    }

    void label0(void);
    void label1(void);
    void label2(void);
    void label3(void);

    void (*volatile funcs[4])(void) = { label0, label1, label2, label3 };

    for (int i = 0; i < 5000; ++i) {
        funcs[i % 4]();
    }

    void (*volatile func_ptr)(void) = (void (*)(void))&&jump_target;
    if (x > 0) func_ptr();

jump_target:
    x += 100;

    __asm__ volatile(
        "jal x0, asm_target\n"
        "addi x0, x0, 0\n"
        "asm_target:\n"
        "addi x0, x0, 0\n"
    );

    if (x == 0) return 1;
    return 0;
}

void label0(void) { __asm__ volatile("addi x0, x0, 0" ::: "memory"); }
void label1(void) { __asm__ volatile("addi x0, x0, 0" ::: "memory"); }
void label2(void) { __asm__ volatile("addi x0, x0, 0" ::: "memory"); }
void label3(void) { __asm__ volatile("addi x0, x0, 0" ::: "memory"); }
