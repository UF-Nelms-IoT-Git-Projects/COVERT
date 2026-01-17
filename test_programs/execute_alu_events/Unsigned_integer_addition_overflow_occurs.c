#include <stdint.h>

int main(void)
{
    /* Unsigned 32-bit addition overflow:
     * Adding two large unsigned values close to 0xFFFFFFFF
     * will cause an overflow (carry-out set).
     */
    uint32_t a = 0xFFFFFFFFu;
    uint32_t b = 0x00000001u;
    uint32_t c = a + b; /* Overflow occurs here */

    /* Use volatile to prevent optimization away */
    volatile uint32_t result = c;

    (void)result;
    return 0;
}