int main(void)
{
    /* To reliably trigger a write access to special purpose registers (SPR),
     * we must ensure the instruction is executed and not optimized away.
     * We'll write to SPR 17 using l.mtspr with a known value in r3.
     * 
     * Use volatile asm and a memory clobber to prevent optimization.
     */

    asm volatile(
        "l.ori r3, r0, 1\n\t"      /* r3 = 1 */
        "l.mtspr r3, r0, 17\n\t"  /* write r3 to SPR 17 */
        :
        :
        : "r3", "memory"
    );

    return 0;
}