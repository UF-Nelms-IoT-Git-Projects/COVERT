// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    volatile int a = 5;
    volatile int b = 3;
    volatile int c;
    volatile int flag;  // receives the “flag-like” result

    /* OR1K: l.sfeq %0,%1  (1 instruction that sets a flag)
       RV32: use a single compare-to-bit result instruction to preserve *instruction count = 1*.
       slt sets 'flag' to 1 or 0 based on a<b (signed). */
    __asm__ volatile (
        "slt %0, %1, %2"
        : "=&r"(flag)           /* one output register */
        : "r"(a), "r"(b)        /* two input registers */
    );

    /* Prevent optimization and keep surrounding C structure unchanged */
    c = a - b;
    return c;
}
