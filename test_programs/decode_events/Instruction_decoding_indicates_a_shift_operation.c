int main(void)
{
    volatile unsigned int x = 1;
    volatile unsigned int y;

    /* Replace unrecognized 'sll' with 'l.sll' which is the correct OpenRISC mnemonic for shift left logical */
    asm volatile("l.sll r3, r4, r5"); /* id: l.sll, encoding: valid */

    /* Use the volatile variables to prevent optimization */
    y = x << 1;

    return (int)y;
}