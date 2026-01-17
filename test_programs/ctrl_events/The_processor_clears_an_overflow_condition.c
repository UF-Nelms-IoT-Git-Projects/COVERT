int main(void)
{
    /* Perform arithmetic operations that do NOT cause overflow to clear overflow flag */
    int a = 10;
    int b = 20;
    int c = a + b;      /* addition without overflow */
    int d = a * b;      /* multiplication without overflow */
    int e = d / a;      /* division without overflow */

    /* Use results to prevent optimization */
    return c + d + e;
}