int main(void)
{
    volatile int r1 = 5;
    volatile int r2 = 5;
    volatile int flag = 0;

    // Use pure C to trigger flag setting via comparison and arithmetic
    // The processor will set flags internally on these operations

    if (r1 == r2) {
        flag = 1;
    } else {
        flag = 0;
    }

    return flag;
}