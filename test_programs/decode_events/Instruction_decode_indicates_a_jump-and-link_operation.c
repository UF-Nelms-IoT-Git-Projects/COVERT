int main(void)
{
    /* Use inline assembly to trigger decode_op_jal_o by executing a jump-and-link instruction */
    asm volatile(".long 0x0c000008"); /* l.jal r3,8 encoding */
    return 0;
}