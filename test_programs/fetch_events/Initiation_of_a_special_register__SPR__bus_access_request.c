int main(void)
{
    /*
     * To trigger the "Initiation of a special register (SPR) bus access request" event,
     * the key is to execute an instruction that initiates an SPR bus transaction.
     * 
     * From the examples, reading or writing SPR 0 may not trigger the event because it might be a no-op or not cause a bus transaction.
     * Instead, accessing a known architecturally visible and valid SPR like SPR 17 (processor status register) reliably triggers the event.
     * 
     * We'll perform a read from SPR 17 using l.mfspr, specifying SPR group 0 in r4, and destination register r3.
     * This instruction triggers the SPR bus access request even if executed in user mode (the event triggers regardless of privilege).
     * 
     * To ensure the event is triggered and visible, we add a small delay loop with l.nop instructions.
     * 
     * This approach aligns with the root cause: the processor commits to an SPR bus transaction when executing l.mfspr or l.mtspr
     * targeting a valid SPR address.
     */

    register unsigned int r3 asm("r3");
    register unsigned int spr_group asm("r4") = 0; /* SPR group 0 */

    asm volatile(
        "l.mfspr %0, %1, 17\n"
        : "=r"(r3)
        : "r"(spr_group)
        : "memory"
    );

    /* Delay loop to ensure the bus transaction is initiated */
    for (volatile int i = 0; i < 10; i++) {
        asm volatile("l.nop 0");
    }

    /* Return the read value to avoid optimization */
    return (int)r3;
}