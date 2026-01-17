int main(void)
{
    volatile int x = 0;
    volatile int y = 1;
    volatile int z = 0;

    // The following sequence attempts to provoke a branch misprediction:
    // We create a branch that is usually taken, then suddenly not taken.
    // This should cause the branch predictor to mispredict.

    for (int i = 0; i < 100; i++) {
        if (i < 99) {
            x++;
        } else {
            // On the last iteration, branch condition changes unexpectedly.
            y++;
        }
    }

    // Use the volatile variables to prevent optimization
    z = x + y;

    return (int)z;
}