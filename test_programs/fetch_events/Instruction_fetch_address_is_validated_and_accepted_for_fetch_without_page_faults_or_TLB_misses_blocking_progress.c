int main(void)
{
    /* Sequential instruction fetches with branches to provoke addr_valid:
     * - Normal sequential execution triggers instruction fetch address validation.
     * - Branch instructions cause control flow changes, requiring fetch address validation.
     * - No explicit TLB misses or page faults are provoked.
     */

    volatile int x = 0;

    for (int i = 0; i < 10; i++) {
        x += i;
        if (x & 1) {
            /* Branch taken */
            x -= 1;
        } else {
            /* Branch not taken */
            x += 1;
        }
    }

    /* Return from main triggers normal control flow return, also validating fetch address */
    return (int)x;
}