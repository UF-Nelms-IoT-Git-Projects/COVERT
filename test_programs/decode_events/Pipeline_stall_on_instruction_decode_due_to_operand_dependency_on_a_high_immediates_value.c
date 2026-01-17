int main(void)
{
    /* Use inline assembly with correct OR1K mnemonics from allowlist:
     * The correct mnemonic is l.movhi for move high immediate.
     * The add instruction is l.add.
     * Use these to trigger the decode_op_movhi_o event.
     */

    asm volatile(
        "l.movhi r3, 0x1234\n"   /* id=decode_op_movhi_o */
        "l.add r4, r3, r3\n"     /* dependent instruction to cause decode stall */
    );

    return 0;
}