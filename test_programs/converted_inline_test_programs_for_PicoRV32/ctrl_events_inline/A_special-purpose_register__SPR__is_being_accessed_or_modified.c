int main(void)
{
    unsigned int spr_val;
    unsigned int val = 0x12345678;
    __asm__ volatile ("csrw mscratch, %0" :: "r"(val));
    __asm__ volatile ("csrr %0, mscratch" : "=r"(spr_val));
    if (spr_val == 0x12345678) return 0;
    else return 1;
}
