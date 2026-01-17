int main(void)
{
    volatile unsigned int x = 0x12345678u;
    volatile unsigned int y;

    /* Perform various shift operations to trigger op_shift_i signal */

    y = x << 0;   /* shift left by 0 */
    y = x << 4;   /* shift left by 4 */
    y = x >> 1;   /* logical shift right by 1 */
    y = x >> 8;   /* logical shift right by 8 */

    /* Arithmetic right shift: in C, right shift of signed int is implementation-defined,
       but on OpenRISC it is arithmetic if signed type is used */
    volatile int sx = 0xF2345678;
    volatile int sy;

    sy = sx >> 0;  /* arithmetic shift right by 0 */
    sy = sx >> 3;  /* arithmetic shift right by 3 */
    sy = sx >> 31; /* arithmetic shift right by max */

    /* Use the results to prevent optimization */
    return (int)(y ^ (unsigned int)sy);
}