int main(void)
{
    volatile int r3 = 0;
    volatile int r4 = 1;
    volatile int r5 = 2;
    volatile int r6 = 3;
    volatile int r7 = 4;

    /*
     * Use valid OpenRISC-1000 mnemonics:
     * - l.sfeq rA,rB  (set flag if equal)
     * - l.bf N       (branch if flag)
     * - l.addi rD,rA,I (add immediate)
     * - l.add rD,rA,rB (add registers)
     */

    asm volatile(
        "l.sfeq r3, r4\n"       /* set flag if r3 == r4 */
        "l.bf 1f\n"             /* branch if flag to label 1 */
        "l.addi r5, r5, 10\n"   /* add immediate 10 to r5 */
        "l.add r6, r6, r7\n"    /* add r6 and r7 into r6 */
        "1:\n"
        :
        :
        : "r3", "r4", "r5", "r6", "r7"
    );

    return 0;
}