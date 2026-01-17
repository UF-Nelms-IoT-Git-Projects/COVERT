// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    volatile unsigned int x = 1;
    volatile unsigned int y;

    /* OR1K: l.sll r3, r4, r5
       RV32: sll rd, rs1, rs2  (shift left logical, rs1 << (rs2 & 0x1F)) */
    __asm__ volatile ("sll x3, x4, x5"); /* id: sll */

    /* Use the volatile variables to prevent optimization */
    y = x << 1;

    return (int)y;
}
