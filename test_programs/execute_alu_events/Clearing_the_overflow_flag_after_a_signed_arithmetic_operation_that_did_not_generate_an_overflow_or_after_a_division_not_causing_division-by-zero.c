int main(void)
{
    /* Signed addition without overflow */
    int a = 1000;
    int b = 2000;
    int c = a + b;

    /* Signed multiplication without overflow */
    int x = 10;
    int y = 20;
    int z = x * y;

    /* Signed division without division-by-zero */
    int m = 100;
    int n = 5;
    int p = m / n;

    /* Use results to prevent optimization */
    return c + z + p;
}