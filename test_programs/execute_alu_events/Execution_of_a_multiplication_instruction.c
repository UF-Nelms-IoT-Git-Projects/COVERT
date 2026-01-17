int main(void)
{
    volatile int a = 7;
    volatile int b = -3;
    volatile int c = 5;
    volatile int d;

    /* Signed multiplication */
    d = b * c;

    /* Unsigned multiplication */
    d = (unsigned int)a * (unsigned int)c;

    /* Avoid optimization */
    return d;
}