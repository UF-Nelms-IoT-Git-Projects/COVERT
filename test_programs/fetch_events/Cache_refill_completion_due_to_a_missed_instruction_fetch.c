int main(void)
{
    /* 
     * To trigger a cache refill completion due to a missed instruction fetch,
     * we perform a call to a distant function, likely outside the current cache line.
     * This call will cause the instruction cache to miss and refill.
     */

    extern void distant_function(void);

    /* Call the distant function normally in C */
    distant_function();

    /* Fix infinite loop: exit after calling distant_function */
    return 0;
}

/* Define a distant function to jump to */
__attribute__((section(".faraway")))
void distant_function(void)
{
    /* Do nothing */
    return;
}