// Target: RISC-V RV32IMC (e.g., PicoRV32 built with IMC), -march=rv32imc -mabi=ilp32
int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    /* Use an arithmetic immediate instruction to force immediate extraction in decode.
       OR1K: l.addi r3, r0, 42  */
    __asm__ volatile ("addi x3, x0, 42");

    /* Use a logical immediate instruction to force immediate extraction in decode.
       OR1K: l.andi r4, r3, 0xFF */
    __asm__ volatile ("andi x4, x3, 0xFF");

    /* Use a load with immediate offset to force immediate extraction.
       OR1K: l.lwz r5, 4(r4) */
    __asm__ volatile ("lw x5, 4(x4)");

    /* Use CSR write with an immediate-encoded CSR number to force immediate extraction.
       OR1K: l.mtspr r0, r3, 0  */
    __asm__ volatile ("csrw mscratch, x3");

    /* Another CSR write with a different immediate (CSR number) to force immediate extraction.
       OR1K: l.mtspr r0, r3, 1  */
    __asm__ volatile ("csrw mepc, x3");

    /* Prevent optimization */
    return x + y;
}
