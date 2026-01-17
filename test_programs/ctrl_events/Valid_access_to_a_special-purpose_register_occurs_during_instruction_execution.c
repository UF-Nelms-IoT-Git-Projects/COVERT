int main(void)
{
    unsigned int val;

    /* Read from special-purpose register 17 into val */
    asm volatile(
        "l.mfspr %0, r0, 17"
        : "=r"(val)
    );

    /* Modify the value to ensure a write back */
    val += 1;

    /* Write the modified value back to special-purpose register 17 */
    asm volatile(
        "l.mtspr r3, r0, 17"
        :
        : "r"(val)
    );

    return 0;
}