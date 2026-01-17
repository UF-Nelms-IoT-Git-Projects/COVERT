int main(void)
{
    volatile int mem[2] = {0, 0};
    volatile int val;

    /* Store to mem[0] */
    mem[0] = 42;

    /* Load from mem[0] immediately after store to cause pipeline stall due to dependency */
    val = mem[0];

    /* Use val to prevent optimization */
    return val;
}