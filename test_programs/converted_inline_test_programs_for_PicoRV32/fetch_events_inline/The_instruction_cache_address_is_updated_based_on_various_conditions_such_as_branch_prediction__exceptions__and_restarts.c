int main(void)
{
    int x = 0;
    int y = 1;

    if (x == y) {
        x = 2;
    } else {
        x = 3;
    }

    __asm__ volatile("jal x0, 8");

    return x;
}
