int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    x = 1;
    y = 2;
    x = x + y;

    if (y != 0)
        x = 3;
    else
        x = 4;

    goto label_jump;
    x = 5;
label_jump:
    x = 6;

    __asm__ volatile(".word 0xFFFFFFFF");

    x = 7;

    return 0;
}
