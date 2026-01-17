// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    unsigned int val;

    /* OR1K: l.mfspr %0, r0, 17  →  RV32: csrr %0, <CSR>
       OR1K: l.mtspr r0, %0, 17  →  RV32: csrw <CSR>, %0
       Preserve instruction count: one read (csrr) then one write (csrw). */
    __asm__ volatile ("csrr %0, mscratch" : "=r"(val));

    val += 1;  /* modify value to ensure a subsequent write uses it */

    __asm__ volatile ("csrw mscratch, %0" :: "r"(val));

    return 0;
}
