/* 
 * Test program to generate instruction cache requests (icache_gen.ic_req)
 * by causing instruction cache misses or instruction fetches from different memory locations.
 * 
 * Strategy:
 * - Use a loop to execute code from different pages by jumping to different functions.
 * - Each function is placed far apart in memory to cause instruction cache misses.
 * - This triggers instruction cache requests due to fetching instructions from new cache lines.
 * 
 * Pure C is sufficient to cause instruction cache requests by jumping to different functions.
 * No inline assembly is necessary.
 */

volatile int dummy = 0;

/* Define multiple functions placed far apart to cause instruction cache misses */
void func0(void) { dummy += 0; }
void func1(void) { dummy += 1; }
void func2(void) { dummy += 2; }
void func3(void) { dummy += 3; }
void func4(void) { dummy += 4; }
void func5(void) { dummy += 5; }
void func6(void) { dummy += 6; }
void func7(void) { dummy += 7; }
void func8(void) { dummy += 8; }
void func9(void) { dummy += 9; }

/* Array of function pointers to jump between */
void (* volatile funcs[])(void) = {
    func0, func1, func2, func3, func4, func5, func6, func7, func8, func9
};

int main(void)
{
    /* Loop jumping to different functions to cause instruction cache misses */
    for (int i = 0; i < 10000; i++) {
        /* Jump to function at index i mod 10 */
        funcs[i % 10]();
    }

    /* Return dummy to prevent optimization */
    return dummy;
}