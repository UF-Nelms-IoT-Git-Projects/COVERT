int main(void)
{
    unsigned int a = 0xFFFFFFFFu;
    unsigned int b = 1u;
    unsigned int result = a + b;  /* This addition generates a carry-out */

    /* Use result to prevent optimization */
    return (int)result;
}