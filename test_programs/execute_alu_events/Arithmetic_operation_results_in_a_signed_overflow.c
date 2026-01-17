#include <limits.h>

int main(void)
{
    int x = INT_MAX;
    int y = 1;
    int z = x + y;  /* This addition causes signed overflow */

    /* Use volatile to prevent optimization away */
    volatile int sink = z;

    return sink;
}