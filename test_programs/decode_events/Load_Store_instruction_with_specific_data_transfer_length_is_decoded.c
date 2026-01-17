int main(void)
{
    volatile unsigned char  b = 0;
    volatile unsigned short h = 0;
    volatile unsigned int   w = 0;
    volatile unsigned char  mem[4] = {1, 2, 3, 4};

    /* Load byte */
    b = mem[0];

    /* Load halfword */
    h = *(volatile unsigned short *)(mem);

    /* Load word */
    w = *(volatile unsigned int *)(mem);

    /* Store byte */
    mem[0] = b;

    /* Store halfword */
    *(volatile unsigned short *)(mem) = h;

    /* Store word */
    *(volatile unsigned int *)(mem) = w;

    return 0;
}