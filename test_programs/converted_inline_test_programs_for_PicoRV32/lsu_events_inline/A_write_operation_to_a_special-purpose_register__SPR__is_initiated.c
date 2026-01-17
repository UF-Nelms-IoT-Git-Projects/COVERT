int main(void)
{
    register unsigned int val __asm__("x3") = 0x12345678;
    register unsigned int spr_addr __asm__("x4") = 17;
    __asm__ volatile("csrw mscratch, x3");
    (void)spr_addr;
    return 0;
}
