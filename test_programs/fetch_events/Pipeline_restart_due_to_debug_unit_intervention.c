int main(void)
{
    /*
     * The instruction "l.break" is not recognized.
     * According to the OpenRISC ISA, the correct mnemonic for a breakpoint is "l.trap".
     * Using "l.trap 0" to trigger a debug breakpoint and cause pipeline restart.
     */

    asm volatile("l.trap 0");

    return 0;
}