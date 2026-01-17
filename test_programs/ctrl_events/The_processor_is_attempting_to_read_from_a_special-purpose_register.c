int main(void)
{
    /* The correct mnemonic for Move From Special-Purpose Register in OpenRISC-1000 is l.mfspr.
     * Syntax: l.mfspr rD, rA, K
     * Here, rD = destination general-purpose register
     *       rA = source register holding SPR number (usually r0)
     *       K  = immediate SPR number
     * 
     * This instruction moves the contents of the special-purpose register identified by K
     * into the general-purpose register rD.
     * 
     * This triggers the spr_read_access event as the processor reads from an SPR.
     */
    asm volatile("l.mfspr r3, r0, 0");

    return 0;
}