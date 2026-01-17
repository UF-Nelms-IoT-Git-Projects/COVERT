int main(void)
{
    // Trigger an exception status register update by causing a trap exception.
    // The 'l.trap 0' instruction explicitly triggers a trap exception,
    // which updates the spr_esr register accordingly.

    __asm__ volatile (
        "l.trap 0\n"
    );

    // Execution should not reach here if exception handling works,
    // but return 0 to satisfy main signature.
    return 0;
}