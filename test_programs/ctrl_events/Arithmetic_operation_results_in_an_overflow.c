int main(void)
{
    /* Perform addition that overflows 32-bit signed int */
    volatile int a = 0x7FFFFFFF; /* Max positive int */
    volatile int b = 1;
    volatile int c = a + b; /* This addition overflows */

    /* Perform multiplication that overflows 32-bit signed int */
    volatile int x = 0x40000000; /* Large positive int */
    volatile int y = 4;
    volatile int z = x * y; /* This multiplication overflows */

    /* Use volatile to prevent optimization */
    return c + z;
}