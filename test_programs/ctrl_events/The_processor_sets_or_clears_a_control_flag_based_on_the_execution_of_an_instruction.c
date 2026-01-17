int main(void)
{
    int a = 5;
    int b = 10;
    int flag_set = 0;
    int flag_cleared = 0;

    /* Use inline assembly with valid OR1K instructions to set/clear control flag.
     * The instructions l.sfeq and l.sfne set the flag based on comparison.
     * We cannot read the flag directly, so we use branching on flag to set a variable.
     * Use fixed immediate values instead of %1 and %2 to avoid unresolved expression errors.
     */

    asm volatile(
        "l.movhi r3, 0\n\t"          /* Clear r3 */
        "l.addi r3, r0, 5\n\t"       /* r3 = 5 */
        "l.movhi r4, 0\n\t"          /* Clear r4 */
        "l.addi r4, r0, 10\n\t"      /* r4 = 10 */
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

    asm volatile(
        "l.movhi r3, 0\n\t"          /* Clear r3 */
        "l.addi r3, r0, 10\n\t"      /* r3 = 10 */
        "l.movhi r4, 0\n\t"          /* Clear r4 */
        "l.addi r4, r0, 5\n\t"       /* r4 = 5 */
        "l.sfne r3, r4\n\t"          /* Set flag if r3 != r4 */
        "l.bf 1f\n\t"                /* Branch if flag set */
        "l.addi %0, r0, 0\n\t"       /* flag_cleared = 0 if flag not set */
        "l.j 2f\n\t"
        "1:\n\t"
        "l.addi %0, r0, 1\n\t"       /* flag_cleared = 1 if flag set */
        "2:\n\t"
        : "=r"(flag_cleared)
        :
        : "r3", "r4"
    );

    /* Return combined flags to prevent optimization */
    return (flag_set & 1) | ((flag_cleared & 1) << 1);
}