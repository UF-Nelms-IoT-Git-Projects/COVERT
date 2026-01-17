int main(void)
{
    /* 
     * Trigger a pagefault by performing a load from an invalid memory address.
     * The l.lwz instruction loads a word from memory and can cause a page fault
     * if the address is invalid or non-existent.
     * 
     * We use inline assembly to issue a load from an invalid address (e.g., 0xFFFFFFFF)
     * which is very likely to cause a page fault.
     *
     * Instruction syntax from JSON:
     * l.lwz rD,I(rA)
     * Example: l.lwz r3,0(r4)
     * 
     * Here, we use r3 as destination, r0 (zero register) as base, and an immediate offset
     * that points to an invalid address (e.g., 0xFFFFFFFF).
     */

    asm volatile("l.lwz r3,0xFFFFFFFF(r0)"); // id: l.lwz, encoding: opcode: 0x21 | rD | rA | Immediate

    return 0;
}