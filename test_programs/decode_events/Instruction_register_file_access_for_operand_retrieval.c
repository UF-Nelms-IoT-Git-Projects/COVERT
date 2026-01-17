int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Pure C arithmetic instructions to trigger register file access */
    c = a + b;  /* ADD */
    c = a - b;  /* SUB */
    c = a & b;  /* AND */
    c = a | b;  /* OR */

    /* Load and store via volatile variables to ensure register file access */
    volatile int arr[2] = {1, 2};
    c = arr[0]; /* Load */
    arr[1] = c; /* Store */

    /* Control flow instructions via if-else */
    if (a == b) {
        c = a;
    } else {
        c = b;
    }

    /* Register-move via assignment */
    c = a;

    return (int)c;
}