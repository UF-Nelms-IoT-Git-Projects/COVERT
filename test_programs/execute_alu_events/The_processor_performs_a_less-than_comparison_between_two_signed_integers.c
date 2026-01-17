int main(void)
{
    int a = -5;
    int b = 3;
    volatile int result;

    /* The less-than comparison between signed integers triggers the a_lts_b signal */
    result = (a < b);

    /* Avoid optimization away */
    return result;
}