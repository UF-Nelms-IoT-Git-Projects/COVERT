int main(void)
{
    /* To reliably trigger instruction fetch requests (ibus_req),
     * we force instruction cache misses by jumping between two distant code regions.
     * This will cause instruction cache refills and sustained fetch requests.
     */

    // Declare two functions far apart to force fetch from different memory pages
    void func1(void);
    void func2(void);

    // Call func1 and func2 repeatedly to cause instruction fetch requests
    for (int i = 0; i < 1000; i++) {
        func1();
        func2();
    }

    return 0;
}

__attribute__((noinline)) void func1(void)
{
    // Simple code to occupy some instructions
    volatile int x = 0;
    x++;
}

__attribute__((noinline)) void func2(void)
{
    // Another simple function, placed far from func1 by linker or padding
    volatile int y = 0;
    y++;
}