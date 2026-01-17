int main(void)
{
    /* Pure ISO C triggers instruction fetch and decode for normal instructions.
     * A simple arithmetic operation ensures the processor fetches and decodes instructions.
     */
    volatile int a = 1;
    volatile int b = 2;
    volatile int c;

    c = a + b;  /* This will cause the processor to fetch and decode the add instruction */

    return (int)c;
}