int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Pure C arithmetic and logical instructions to trigger register file access */
    c = a + b;    /* add */
    c = a - b;    /* sub */
    c = a & b;    /* and */
    c = a | b;    /* or */

    /* Load and store via volatile to ensure memory access */
    volatile int arr[2] = {1, 2};
    c = arr[0];   /* load */
    arr[1] = c;   /* store */

    /* Register-register move via assignment */
    c = a;

    /* Implicit register access via function call (push/pop) */
    c += a;

    return (int)c;
}