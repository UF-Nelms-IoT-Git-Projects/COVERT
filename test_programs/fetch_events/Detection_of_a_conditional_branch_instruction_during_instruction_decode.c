int main(void)
{
    volatile int x = 5;
    volatile int y = 10;
    volatile int z = 0;

    if (x < y) {
        z = 1;
    } else {
        z = 2;
    }

    return z;
}