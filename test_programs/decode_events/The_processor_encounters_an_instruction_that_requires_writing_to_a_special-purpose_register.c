int main(void)
{
    /* Use inline assembly to write to a special-purpose register using a valid mtspr syntax.
     * According to the allowlist and OpenRISC ISA, mtspr uses three operands: rA, rB, K (immediate).
     * Format: l.mtspr rA, rB, K
     * We'll use registers r3, r4 and an immediate 0 (for example).
     */
    asm volatile("l.mtspr r3, r4, 0");

    return 0;
}