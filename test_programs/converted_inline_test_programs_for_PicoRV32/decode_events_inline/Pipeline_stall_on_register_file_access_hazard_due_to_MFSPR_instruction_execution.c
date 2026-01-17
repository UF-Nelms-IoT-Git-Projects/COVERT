// Target: RISC-V RV32IMC (PicoRV32), compile with: -march=rv32imc -mabi=ilp32
int main(void)
{
    /* OR1K: l.mfspr r3, r0, K   →   RISC-V: csrr x3, <CSR>
       Use a single CSR read (no magic constants or numeric CSR IDs). */
    __asm__ volatile ("csrr x3, mepc");

    return 0;
}
