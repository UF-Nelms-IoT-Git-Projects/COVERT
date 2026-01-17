// Target: RISC-V RV32IMC (no extra extensions needed)
// Compile: riscv32-unknown-elf-gcc -O0 -march=rv32imc -mabi=ilp32 spr_esr.c -o spr_esr.elf
int main(void)
{
    /* OR1K: l.trap 0  →  RV: ebreak  (1 instruction; causes a breakpoint exception) */
    __asm__ volatile ("ebreak");

    return 0;
}
