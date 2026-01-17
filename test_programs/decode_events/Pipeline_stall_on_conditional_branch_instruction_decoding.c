int main(void)
{
    volatile int a = 0;
    volatile int b = 1;
    volatile int c = 0;

    // Use conditional branch instructions to trigger decode_op_brcond_o pipeline stall.
    // Pure C with volatile and if statements will generate conditional branches.
    if (a == b) {
        c = 1;
    } else {
        c = 2;
    }

    if (a != b) {
        c = 3;
    } else {
        c = 4;
    }

    if (a < b) {
        c = 5;
    } else {
        c = 6;
    }

    // Use a loop with conditional branch to further ensure decode_op_brcond_o triggers.
    for (int i = 0; i < 10; i++) {
        if (i == 5) {
            c = 7;
        }
    }

    return c;
}