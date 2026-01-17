int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Use immediate arithmetic instruction (l.addi) to trigger immediate operand sign extension */
    asm volatile("l.addi r3, r4, 15"); /* id=l.addi */

    /* Use immediate logical instruction (l.andi) to trigger immediate operand zero extension */
    asm volatile("l.andi r5, r6, 0xFF"); /* id=l.andi */

    /* Use load word with immediate offset (l.lwz) */
    asm volatile("l.lwz r7, 4(r8)"); /* id=l.lwz */

    /* Use store word with immediate offset (l.sw) */
    asm volatile("l.sw 8(r10), r9"); /* id=l.sw */

    /* Use shift left logical immediate (l.slli) */
    asm volatile("l.slli r11, r12, 3"); /* id=l.slli */

    /* Use shift right logical immediate (l.srli) */
    asm volatile("l.srli r13, r14, 2"); /* id=l.srli */

    /* Use rotate right immediate (l.rori) */
    asm volatile("l.rori r17, r18, 4"); /* id=l.rori */

    /* Use rotate left immediate is not in allowlist, omit or replace with equivalent */
    /* No l.roli in allowlist, so omit or use l.slli with negative shift if needed, here omitted */

    /* Prevent optimization */
    c = a + b;

    return (int)c;
}