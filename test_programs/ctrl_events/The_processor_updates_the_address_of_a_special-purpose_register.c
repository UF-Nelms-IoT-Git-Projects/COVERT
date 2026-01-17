int main(void)
{
    unsigned int val;

    /* Read from special-purpose register number 17 using l.mfspr */
    asm volatile(
        "l.mfspr %0, r0, 17"
        : "=r"(val)
    );

    /* Modify the value to ensure some operation */
    val += 42;

    /* Write back to special-purpose register number 17 using l.mtspr */
    asm volatile(
        "l.mtspr r0, %0, 17"
        :
        : "r"(val)
    );

    /* Perform an arithmetic operation to influence alu_result_i */
    int a = 10, b = 20;
    int c = a | b; /* Logical OR to trigger alu_result_i update */

    /* Use c to prevent optimization */
    return c;
}