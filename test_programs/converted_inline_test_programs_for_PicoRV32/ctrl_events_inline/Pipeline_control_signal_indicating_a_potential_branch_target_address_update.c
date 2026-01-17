// Target: RISC-V RV32IMC (PicoRV32)  -march=rv32imc -mabi=ilp32
int main(void)
{
    /* This test uses multiple C-level branches plus two explicit RISC-V branch/jump
       instructions to force PC updates in the pipeline (to exercise ctrl_epcr_o). */

    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 2;

    // First conditional branch
    if (y) {
        x = 42;      // likely taken
    } else {
        x = 0;
    }

    // Second conditional branch to create pipeline activity
    if (z > 1) {
        x += 1;      // likely taken
    } else {
        x -= 1;
    }

    // Inline assembly: exactly TWO instructions (labels are not instructions)
    __asm__ volatile(
        "jal x0, 1f\n"       /* OR1K l.j -> RV32: unconditional jump (no link) */
        "jalr ra, %0, 0\n"   /* OR1K l.jalr %0 -> RV32: jump-and-link via register */
        "1:\n"
        :
        : "r"(&&label2)
    );

label2:
    // Another conditional branch in C to further stimulate control/PC updates
    if (x > 40) {
        x = x * 2;
    } else {
        x = x / 2;
    }

    return (int)x;
}
