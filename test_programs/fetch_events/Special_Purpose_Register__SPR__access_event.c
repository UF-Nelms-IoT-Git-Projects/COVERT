int main(void)
{
    /* Trigger Special Purpose Register (SPR) access event by reading from an SPR.
     * Replace unrecognized 'mfspr' with 'l.mfspr' as per OR1K ISA.
     * Use l.mfspr r3, r0, 17 to read SPR 17 into r3, using r0 as base (r0 is zero).
     */
    asm volatile("l.mfspr r3,r0,17");

    return 0;
}