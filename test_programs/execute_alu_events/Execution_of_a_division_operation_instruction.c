int main(void)
{
    int a = 100;
    int b = 7;
    int c = 3;

    /* Signed division */
    int div_result = a / b;

    /* Signed remainder */
    int rem_result = a % c;

    /* Use results to prevent optimization */
    return div_result + rem_result;
}