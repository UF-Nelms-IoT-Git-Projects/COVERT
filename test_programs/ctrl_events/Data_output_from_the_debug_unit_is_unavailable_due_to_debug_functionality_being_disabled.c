int main(void)
{
    /* The debug unit is disabled, so no debug data output (du_dat_o) is available.
     * Attempt to execute a debug-related instruction to confirm no debug output occurs.
     * Use inline asm to issue a 'l.sys' system call with a debug-related code,
     * which would normally interact with debug unit if enabled.
     * Since debug is disabled, no debug data output will be triggered.
     */
    volatile int x = 0;
    x++;

    __asm__ volatile (
        "l.sys 0\n"  /* System call with code 0, no debug unit effect */
    );

    return x;
}