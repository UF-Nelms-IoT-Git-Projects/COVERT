// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    __asm__ volatile(
        /* OR1K: l.movhi r3, 0x1234  →  RV32: LUI loads imm20<<12; to get 0x1234_0000 use 0x12340 */
        "lui   x3, 0x12340\n"   /* id=decode_op_movhi_o (1 instruction) */

        /* OR1K: l.add r4, r3, r3  →  RV32: add x4,x3,x3 */
        "add   x4, x3, x3\n"    /* dependent op to force decode hazard (1 instruction) */
    );
    return 0;
}
