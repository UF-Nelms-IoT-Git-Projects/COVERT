int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    /* Trigger pipeline stall on control flow instruction hazard by:
     * - Executing a conditional branch depending on a variable
     * - Modifying the variable before the branch to create a control hazard
     * This forces the pipeline to stall waiting for the branch outcome.
     */

    if (y) {
        x = 42;
    } else {
        x = 24;
    }

    /* Change y to cause branch direction change and hazard */
    y = 0;

    if (y) {
        x = 1;
    } else {
        x = 2;
    }

    return x;
}