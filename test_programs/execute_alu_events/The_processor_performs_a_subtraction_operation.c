int main(void)
{
    int a = 10;
    int b = 25;
    int c = 7;

    /* Trigger subtraction operation: a = b - c */
    a = b - c;

    /* Use the result to prevent optimization */
    return a;
}