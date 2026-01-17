int main(void)
{
    /* 
     * To trigger instruction fetch data arrival from external memory,
     * we execute a loop with a control-flow instruction (branch).
     * This will cause repeated instruction fetches, likely from external memory.
     */

    volatile int counter = 1000;
    while (counter > 0)
    {
        counter--;
    }

    return 0;
}