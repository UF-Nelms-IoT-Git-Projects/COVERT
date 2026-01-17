int main(void)
{
    /* To trigger the spr_write_access event, we must execute an instruction that writes to a special-purpose register.
     * According to the OpenRISC 1000 ISA, the instruction l.mtspr rA, rB, K writes the contents of general-purpose register rA
     * into the special-purpose register identified by immediate K.
     *
     * We use inline assembly with l.mtspr to write to SPR 17 (tick timer) from register r3.
     * This triggers the spr_write_access event as the processor performs a special register write operation.
     */

    asm volatile("l.mtspr r3, r0, 17");

    return 0;
}