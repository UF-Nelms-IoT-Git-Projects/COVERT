// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    unsigned int spr_val;

    /* OR1K: l.mfspr rD, r0, K  →  RV32: csrr rD, <CSR>
       Keep a 1:1 instruction per iteration: exactly one CSR read each loop. */
    for (int i = 0; i < 10; i++) {
        __asm__ volatile ("csrr %0, mepc" : "=r"(spr_val));

        /* Use spr_val to prevent optimization */
        if (spr_val == 0xFFFFFFFFu)
            return 1;
    }

    return 0;
}
