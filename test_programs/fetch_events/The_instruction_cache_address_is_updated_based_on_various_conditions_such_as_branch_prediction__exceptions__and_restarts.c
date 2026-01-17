int main(void)
{
    /* Trigger instruction cache address update by executing a branch instruction */
    /* Using a conditional branch to cause the instruction fetch address to update */
    int x = 0;
    int y = 1;

    if (x == y) {
        /* This block will not execute */
        x = 2;
    } else {
        /* Branch taken: instruction cache address updated */
        x = 3;
    }

    /* Also trigger a jump instruction to update instruction cache address */
    asm volatile("l.j 8"); /* id=0x0a syntax="l.j %0" encoding="000010%010" example_hex="0a000008" */

    return x;
}