int main(void)
{
    /* To trigger a program counter restart caused by a debug unit event or exception,
     * we need to cause an exception or trap that forces the processor to restart PC.
     * Since the debug unit is disabled, debug breakpoints won't work.
     * However, an illegal instruction trap can cause an exception and PC restart.
     * 
     * The OR1K ISA defines the 'l.trap' instruction to cause a trap exception.
     * This will cause the processor to restart PC at the exception vector.
     * 
     * We use inline assembly to emit 'l.trap 0' to cause a trap exception.
     */

    __asm__ volatile (
        "l.trap 0\n"
    );

    return 0;
}