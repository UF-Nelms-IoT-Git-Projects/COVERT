int main(void)
{
    int flag_set = 0;

    /* Use inline assembly with valid OR1K instructions to set the processor flag.
     * The l.sfeq instruction sets the flag if r3 == r4.
     * We load r3 and r4 with different values to ensure the flag is set or cleared.
     * Then branch on flag with l.bf to set flag_set accordingly.
     */
    asm volatile(
        "l.movhi r3, 0\n\t"          /* Clear r3 */
        "l.addi r3, r0, 7\n\t"       /* r3 = 7 */
        "l.movhi r4, 0\n\t"          /* Clear r4 */
        "l.addi r4, r0, 7\n\t"       /* r4 = 7 */
        "l.sfeq r3, r4\n\t"          /* Set flag if r3 == r4 */
        "l.bf 1f\n\t"                /* Branch if flag set */
        "l.addi %0, r0, 0\n\t"       /* flag_set = 0 if flag not set */
        "l.j 2f\n\t"
        "1:\n\t"
        "l.addi %0, r0, 1\n\t"       /* flag_set = 1 if flag set */
        "2:\n\t"
        : "=r"(flag_set)
        :
        : "r3", "r4"
    );

    /* Return flag_set to prevent optimization */
    return flag_set;
}