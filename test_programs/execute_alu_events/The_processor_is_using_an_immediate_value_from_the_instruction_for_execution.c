int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Use an arithmetic immediate instruction to trigger imm16_i:
     * addi r3, r3, 10  (addi is an arithmetic immediate instruction)
     * Since pure C compiles to such instructions for constants, this suffices.
     */
    c = a + 10;

    /* Use a load/store with immediate offset to trigger imm16_i:
     * Access an array element with an immediate offset.
     */
    volatile int arr[4] = {1, 2, 3, 4};
    c = arr[2];

    /* Use a branch with immediate offset to trigger imm16_i:
     * A simple if statement compiles to branch instructions with immediate offsets.
     */
    if (a == b)
        c = 1;
    else
        c = 0;

    /* Use move to special purpose register with immediate value:
     * The correct syntax for l.mtspr is: l.mtspr rA, rB, K
     * rA = SPR number (immediate), rB = register with value, K = SPR id (immediate)
     * According to the ISA, the SPR number is immediate, the register is rB, and K is immediate.
     * The correct mnemonic is: l.mtspr rA, rB, K
     * But the first operand is a register, second is register, third is immediate.
     * So we must specify rA as a register, not immediate.
     * We'll use r4 as SPR number register, r3 as value register, and K as immediate SPR id.
     * Load SPR number into r4 (e.g., 0), load value into r3 (5), then call l.mtspr r4, r3, 0
     */
    asm volatile(
        "l.ori r3, r0, 5\n\t"    /* Load immediate 5 into r3 */
        "l.ori r4, r0, 0\n\t"    /* Load immediate 0 (SPR number) into r4 */
        "l.mtspr r4, r3, 0\n\t"  /* Move r3 to SPR 0 using r4 as SPR number */
    );

    return (int)c;
}