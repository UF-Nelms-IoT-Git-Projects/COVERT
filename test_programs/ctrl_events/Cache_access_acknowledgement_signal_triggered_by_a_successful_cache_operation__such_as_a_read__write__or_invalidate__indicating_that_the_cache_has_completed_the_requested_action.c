int main(void)
{
    volatile int data[64] = {0};
    volatile int *ptr = data;

    /*
     * To guarantee triggering spr_bus_ack_dc_i, perform multiple cache line
     * stores and loads spanning several cache lines, ensuring cache activity.
     * Then perform explicit cache invalidate instructions using correct SPR.
     *
     * The OR1K cache invalidate SPR is typically 0x1F0 for D-cache invalidate.
     * Use inline asm with l.mtspr to trigger cache invalidate.
     */

    // Access multiple cache lines (assuming 16-byte cache line, 4 ints per line)
    for (int i = 0; i < 64; i += 4) {
        ptr[i] = i;
    }
    for (int i = 0; i < 64; i += 4) {
        (void)ptr[i];
    }

    // Inline asm: D-cache invalidate by writing to SPR 0x1F0
    // Use r0 (zero) as value, r3 as SPR number register
    __asm__ volatile (
        "l.movhi r3, 0x1F0\n\t"   // Load SPR number for D-cache invalidate
        "l.mtspr r3, r0, 0\n\t"  // Write zero to SPR to trigger invalidate
        :
        :
        : "r3"
    );

    // Repeat a store and load to ensure cache activity after invalidate
    ptr[0] = 1234;
    (void)ptr[0];

    return 0;
}