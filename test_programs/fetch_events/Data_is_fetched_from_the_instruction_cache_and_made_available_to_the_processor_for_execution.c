int main(void)
{
    /* Pure ISO C code triggers instruction fetch from the instruction cache
       because the processor fetches instructions to execute them.
       A simple arithmetic operation ensures instructions are fetched and executed. */

    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    c = a + b;  /* This instruction will be fetched from the instruction cache */

    return (int)c;
}