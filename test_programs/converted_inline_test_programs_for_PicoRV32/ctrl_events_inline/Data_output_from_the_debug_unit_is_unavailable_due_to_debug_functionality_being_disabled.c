// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    volatile int x = 0;
    x++;

    /* OR1K: l.sys 0  →  RV32: ecall (1 instruction) */
    __asm__ volatile ("ecall");

    return x;
}
