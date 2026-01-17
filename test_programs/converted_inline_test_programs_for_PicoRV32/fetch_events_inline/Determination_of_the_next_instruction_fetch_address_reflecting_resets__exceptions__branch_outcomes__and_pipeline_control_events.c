int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 0;

    x = 1;
    y = 2;

    if (x != y)
        z = 3;
    else
        z = 4;

    goto label_jump;
label_jump:
    z = 5;

    __asm__ volatile(".long 0xFFFFFFFF");
    __asm__ volatile("ebreak");
    __asm__ volatile(".long 0xFFFFFFFF");

    x = 6;
    y = 7;

    return x + y + z;
}
