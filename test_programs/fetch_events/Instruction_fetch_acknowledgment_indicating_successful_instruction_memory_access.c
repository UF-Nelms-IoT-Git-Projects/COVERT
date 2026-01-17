int main(void)
{
    /* Ensure the loop exits properly and triggers instruction fetch acknowledgments.
     * The loop increments i until it reaches limit.
     * The conditional branch provokes instruction fetches.
     */
    volatile int i = 0;
    volatile int limit = 10;

    while (i < limit) {
        i++;
        /* Set a flag by comparing i to 5 before branching */
        if (i != 5) {
            /* Branch taken */
        }
    }

    return 0;
}