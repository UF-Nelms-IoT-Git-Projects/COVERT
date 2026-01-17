int main(void)
{
    /* l.movhi with a non-zero immediate should trigger imm_high_sel,
     * but if the event is still not triggered, try a sequence that
     * forces the pipeline decode to handle a high immediate selection.
     *
     * Use l.movhi with a high immediate value combined with l.ori
     * to form a full 32-bit immediate load, ensuring the high bits
     * selection logic is exercised.
     */
    asm volatile(
        "l.movhi r3, 0x1234\n\t"  /* Load high 16 bits */
        "l.ori   r3, r3, 0x5678"  /* Or low 16 bits */
        /* id: l.movhi, encoding: 0x3c000000 */
        /* id: l.ori, encoding: 0x70000000 */
    );
    return 0;
}