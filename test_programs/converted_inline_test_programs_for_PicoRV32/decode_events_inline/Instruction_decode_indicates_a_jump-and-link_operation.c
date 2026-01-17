// Target: RISC-V RV32IMC (e.g., PicoRV32), compile with -march=rv32imc -mabi=ilp32
int main(void)
{
    /* Emit exactly one JAL to trigger decode of a jump-and-link.
       Label lines don't add instructions; only one instruction is executed. */
    __asm__ volatile(
        "jal ra, 1f\n"
        "1:\n"
    );
    return 0;
}
