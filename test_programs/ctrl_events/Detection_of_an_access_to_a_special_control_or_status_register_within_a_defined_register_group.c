int main(void)
{
    unsigned int val;

    /* Read from special-purpose register 17 */
    asm volatile(
        "l.mfspr %0, r0, 17"
        : "=r"(val)
    );

    /* Modify the value to ensure a write back */
    val += 1;

    /* Write back to special-purpose register 17 */
    asm volatile(
        "l.mtspr r0, %0, 17"
        :
        : "r"(val)
    );

    return 0;
}