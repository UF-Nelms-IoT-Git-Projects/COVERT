int main(void)
{
    volatile int x = 0;
    volatile int y = 1;

    /* Use an arithmetic immediate instruction to force immediate extraction in decode.
       l.addi r3, r0, 42  (l.addi: add immediate) */
    asm volatile("l.addi r3, r0, 42");

    /* Use a logical immediate instruction to force immediate extraction in decode.
       l.andi r4, r3, 0xFF (l.andi: and immediate) */
    asm volatile("l.andi r4, r3, 0xFF");

    /* Use a load instruction with immediate offset to force immediate extraction.
       l.lwz r5, 4(r4) (l.lwz: load single word and extend with zero) */
    asm volatile("l.lwz r5, 4(r4)");

    /* Use mtspr instruction with immediate to force immediate extraction.
       l.mtspr r0, r3, 0 (l.mtspr: move to special-purpose register) */
    asm volatile("l.mtspr r0, r3, 0");

    /* Use mtcr instruction with immediate to force immediate extraction.
       l.mtspr r0, r3, 1 (simulate mtcr by writing to condition register SPR) */
    asm volatile("l.mtspr r0, r3, 1");

    /* Prevent optimization */
    return x + y;
}