int main(void)
{
    volatile int a = 10;
    volatile int b = 20;
    volatile int c;

    /* Use arithmetic instructions with immediate operands to trigger decode_immediate_i:
       addi, subi, andi, ori are typical examples.
       Pure C with constants will compile to such instructions on OpenRISC.
    */

    c = a + 5;    /* addi rX, rX, 5 */
    c = b - 3;    /* subi rX, rX, 3 */
    c = a & 0xFF; /* andi rX, rX, 0xFF */
    c = b | 0x0F; /* ori  rX, rX, 0x0F */

    /* Also load/store with immediate offset */
    volatile int arr[4] = {1, 2, 3, 4};
    c = arr[1];   /* lwz rX, offset(rX) */
    arr[2] = c;   /* stw rX, offset(rX) */

    /* Branch with immediate offset */
    if (a == b)
        c = 1;
    else
        c = 0;

    return (int)c;
}