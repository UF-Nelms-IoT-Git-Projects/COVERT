int main(void)
{
    volatile int x = 10;
    volatile int y = 20;
    volatile int z;

    /* Use immediate arithmetic instructions to trigger immediate value sign extension:
       addi, subi, andi are typical examples.
       Pure C with constants will generate such instructions with immediate operands.
    */

    z = x + 5;      /* addi r, r, imm */
    z = y - 3;      /* subi r, r, imm */
    z = x & 0xFF;   /* andi r, r, imm */

    /* Also use load/store with immediate offsets to trigger sign extension on immediate offsets */
    volatile int arr[4] = {1, 2, 3, 4};
    z = arr[1];     /* lwz r, offset(r) with offset immediate */
    arr[2] = z;     /* stw r, offset(r) with offset immediate */

    /* Branch with immediate offset: use a simple if to generate branch with immediate offset */
    if (x == y)
        z = 1;
    else
        z = 0;

    return z;
}