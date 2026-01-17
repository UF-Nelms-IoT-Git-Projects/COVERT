int main(void)
{
    /* The MFSPR instruction moves data from a special-purpose register to a general-purpose register.
     * The correct mnemonic is l.mfspr according to the OR1K ISA spec.
     * Using r3 as destination and r0 as source SPR (e.g., SPR 0).
     */
    asm volatile("l.mfspr r3, r0, 0"); /* id: l.mfspr, encoding: per spec, example: l.mfspr rD,rA,K */

    return 0;
}