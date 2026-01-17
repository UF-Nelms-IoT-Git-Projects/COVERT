// Target: RISC-V RV32IMC+Zicsr (PicoRV32)
// Compile with: riscv32-unknown-elf-gcc -O0 -march=rv32imc_zicsr -mabi=ilp32 spr_access_ack.c -o spr_access_ack.elf
int main(void)
{
    unsigned int val;

    /* OR1K: l.mfspr %0, r0, 0  →  RV32: single CSR read */
    __asm__ volatile ("csrr %0, mscratch" : "=r"(val));

    /* Use val to prevent optimization */
    if (val == 0xFFFFFFFFu)
        return 1;

    return 0;
}
