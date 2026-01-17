int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    // Use a conditional branch in C to trigger decode_branch_i
    if (y != 0) {
        x = 42;
    } else {
        x = 24;
    }

    // Use a loop with a conditional branch to increase chances of decode_branch_i
    for (int i = 0; i < 10; i++) {
        if (i == 5) {
            x += i;
        }
    }

    return x;
}