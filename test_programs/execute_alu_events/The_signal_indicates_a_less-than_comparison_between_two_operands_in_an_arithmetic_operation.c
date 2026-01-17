int main(void)
{
    unsigned int a = 5;
    unsigned int b = 10;
    volatile int result;

    // Pure C less-than comparison to trigger a_ltu_b signal internally in CPU
    result = (a < b) ? 1 : 0;

    // Use result to prevent optimization
    return result;
}