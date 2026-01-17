int main(void)
{
    /* Use inline assembly with the correct OpenRISC instruction mnemonic 'l.mtspr'.
     * GCC inline asm for OpenRISC requires the 'l.' prefix.
     * The syntax is: l.mtspr rA,rB,K
     * We'll write zero from r0 to SPR 0.
     * Use fixed registers r0 and r0, immediate 0 for SPR number.
     */
    asm volatile("l.mtspr 0,0,0");

    return 0;
}