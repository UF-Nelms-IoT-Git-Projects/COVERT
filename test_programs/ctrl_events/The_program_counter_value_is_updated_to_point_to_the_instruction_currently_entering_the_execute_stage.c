int main(void)
{
    /* This program exercises control flow instructions to update the PC as it enters the execute stage.
     * It uses a sequence of branches and jumps to cause PC redirection and pipeline effects.
     * Pure C control flow constructs compile to branches and jumps, triggering pc_execute_i updates.
     */

    volatile int x = 0;
    volatile int y = 1;

    if (y)
    {
        x = 1;
    }
    else
    {
        x = 2;
    }

    for (int i = 0; i < 3; i++)
    {
        if (i == 1)
            x += 10;
        else
            x += 5;
    }

    /* Use a volatile function pointer to force a jump */
    void (*func_ptr)(void) = (void (*)(void))&&label_jump;
    if (x > 0)
        func_ptr();

label_jump:
    x += 100;

    /* Return the final value to prevent optimization */
    return x;
}