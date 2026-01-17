// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    __asm__ volatile(
        /* OR1K: l.movhi r3, 0x1234  ; l.ori r3, r3, 0x5678  (2 instructions) */
        "lui  x3, 0x12345\n"   /* load high bits */
        "ori  x3, x3, 0x678\n" /* or low bits (12-bit imm) */
    );
    return 0;
}
