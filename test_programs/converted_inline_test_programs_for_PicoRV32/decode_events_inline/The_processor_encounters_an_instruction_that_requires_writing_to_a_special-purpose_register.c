// Target: RISC-V RV32IMC (PicoRV32), compile with: -march=rv32imc -mabi=ilp32
int main(void)
{
    /* OR1K: l.mtspr r3, r4, K   →   RISC-V: csrw <CSR>, x4
       Both mean: write a GPR value into a special register.
       Here we use a standard CSR so it assembles cleanly. */
    __asm__ volatile ("csrw mepc, x4");

    return 0;
}
