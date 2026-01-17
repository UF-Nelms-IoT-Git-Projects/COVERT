int main(void)
{
    /* Use inline assembly to write to a special-purpose register (SPR).
     * The OpenRISC instruction to write to an SPR is "l.mtspr".
     * This triggers the spr_bus_we_i signal indicating a write operation to an SPR.
     *
     * We choose a supervisor-level SPR address, for example group 0, register 17 (SR).
     * The SPR address is encoded as (group << 11) | reg_num.
     * For group 0 and reg 17: 0 << 11 | 17 = 17.
     *
     * We write an arbitrary value (e.g., 0x12345678) to this SPR.
     */

    register unsigned int val asm("r3") = 0x12345678;
    register unsigned int spr_addr asm("r4") = 17;

    asm volatile(
        "l.mtspr %0, %1, %2"
        :
        : "r"(val), "r"(spr_addr), "r"(spr_addr)
        :);

    return 0;
}