int main(void)
{
    /* The op_mtspr_i event is triggered by executing a privileged instruction
     * that writes to a special-purpose register.
     *
     * The correct OpenRISC mnemonic from the allowlist is "l.mtspr rA,rB,K"
     * where rA = source register, rB = SPR number, K = immediate.
     * 
     * We use r3 as the source register, r4 as the SPR number register,
     * and 0 as the immediate (K).
     * 
     * This triggers the event by writing to a special-purpose register.
     */

    asm volatile("l.mtspr r3, r4, 0"); /* id: op_mtspr_i */

    return 0;
}