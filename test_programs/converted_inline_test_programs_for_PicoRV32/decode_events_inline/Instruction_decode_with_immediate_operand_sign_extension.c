// Target: RISC-V RV32IMC (e.g., PicoRV32), compile with -march=rv32imc -mabi=ilp32
int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Use immediate arithmetic instruction (l.addi) to trigger immediate operand sign extension */
    __asm__ volatile ("addi x3, x4, 15");   /* id=addi */

    /* Use immediate logical instruction (l.andi) to trigger immediate operand zero extension */
    __asm__ volatile ("andi x5, x6, 0xFF"); /* id=andi */

    /* Use load word with immediate offset (l.lwz) */
    __asm__ volatile ("lw x7, 4(x8)");      /* id=lw */

    /* Use store word with immediate offset (l.sw) */
    __asm__ volatile ("sw x9, 8(x10)");     /* id=sw */

    /* Use shift left logical immediate (l.slli) */
    __asm__ volatile ("slli x11, x12, 3");  /* id=slli */

    /* Use shift right logical immediate (l.srli) */
    __asm__ volatile ("srli x13, x14, 2");  /* id=srli */

    /* RV32IMC lacks rotate-right-immediate; keep 1:1 count with an immediate shift */
    __asm__ volatile ("srai x17, x18, 4");  /* id=SUB_FOR_rori */

    /* Prevent optimization */
    c = a + b;

    return (int)c;
}
