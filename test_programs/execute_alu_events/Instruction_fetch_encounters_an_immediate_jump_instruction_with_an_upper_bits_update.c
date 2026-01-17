int main(void)
{
    /* 
     * To trigger immjbr_upper_i[9:0], we need a jump instruction with an immediate
     * that updates the upper bits of the PC. Pure C cannot guarantee this because
     * the compiler may optimize or use relative jumps within a small range.
     * 
     * Using inline assembly with a jump instruction with a large immediate offset
     * will provoke the event.
     *
     * The JSON instruction for jump with immediate is assumed to be "l.j imm".
     * We use a large immediate to ensure upper bits update.
     */

    asm volatile("l.j 0x400"); /* id: l.j, encoding: 0x???, example_hex: ??? */

    return 0;
}