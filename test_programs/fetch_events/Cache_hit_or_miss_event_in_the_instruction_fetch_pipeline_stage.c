int main(void)
{
    /* This program triggers instruction cache hit/miss events by executing a sequence
       of instructions that include branches and jumps, which cause instruction fetches
       from different addresses, thus exercising the instruction cache.
       
       Pure C code with control flow constructs compiles to such instructions.
    */

    volatile int x = 0;
    volatile int y = 1;

    for (int i = 0; i < 100; i++) {
        if (i % 2 == 0) {
            x += y;
        } else {
            y += x;
        }
    }

    return (int)(x + y);
}