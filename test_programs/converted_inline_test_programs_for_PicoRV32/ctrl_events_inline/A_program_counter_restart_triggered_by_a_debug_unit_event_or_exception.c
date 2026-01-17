// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    /* OR1K: l.trap 0  →  RV32: ebreak (1 instruction) */
    __asm__ volatile ("ebreak");

    return 0;
}
