// Target: RISC-V RV32IMC (e.g., PicoRV32), compile with -march=rv32imc -mabi=ilp32
int main(void)
{
    __asm__ volatile(
        /* OR1K: l.movhi r3, 0 ; l.movhi r4, 1 */
        "lui   x3, 0\n"
        "lui   x4, 1\n"

        "loop:\n"
        /* OR1K: l.sfeq r3, r4 ; l.bnf skip1 ; l.nop 0 */
        "add   x0, x3, x4\n"      /* dummy to preserve count for 'set-flag' */
        "bne   x3, x4, skip1\n"
        "addi  x0, x0, 0\n"

        "skip1:\n"
        /* OR1K: l.sfeq r3, r3 ; l.bf skip2 ; l.nop 0 */
        "add   x0, x3, x3\n"      /* dummy to preserve count for 'set-flag' */
        "beq   x3, x3, skip2\n"
        "addi  x0, x0, 0\n"

        "skip2:\n"
        /* OR1K: l.sfeq r4, r4 ; l.bf skip3 ; l.nop 0 */
        "add   x0, x4, x4\n"      /* dummy to preserve count for 'set-flag' */
        "beq   x4, x4, skip3\n"
        "addi  x0, x0, 0\n"

        "skip3:\n"
        /* OR1K: l.sfeq r3, r4 ; l.bnf skip4 ; l.nop 0 */
        "add   x0, x3, x4\n"      /* dummy to preserve count for 'set-flag' */
        "bne   x3, x4, skip4\n"
        "addi  x0, x0, 0\n"

        "skip4:\n"
        /* OR1K: l.addi r3, r3, 1 */
        "addi  x3, x3, 1\n"

        /* OR1K: l.sfltsi r3, 2 ; l.bf loop ; l.nop 0
           Map to: slti x5,x3,2 ; bne x5,x0,loop ; addi x0,x0,0  */
        "slti  x5, x3, 2\n"
        "bne   x5, x0, loop\n"
        "addi  x0, x0, 0\n"
    );
    return 0;
}
