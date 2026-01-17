// Target: RISC-V RV32IMC+Zicsr (PicoRV32)
// Compile with: riscv32-unknown-elf-gcc -O0 -march=rv32imc_zicsr -mabi=ilp32 spr_addr.c -o spr_addr.elf
int main(void)
{
    unsigned int val;

    /* OR1K: l.mfspr %0, r0, 17  →  RV32: CSR read (1 instruction) */
    __asm__ volatile ("csrr %0, mscratch" : "=r"(val));

    /* Modify the value (C code only; no change to CSR instruction count) */
    val += 42;

    /* OR1K: l.mtspr r0, %0, 17  →  RV32: CSR write (1 instruction) */
    __asm__ volatile ("csrw mscratch, %0" :: "r"(val));

    /* Extra ALU work from your original C (unchanged) */
    int a = 10, b = 20;
    int c = a | b;

    return c;
}
