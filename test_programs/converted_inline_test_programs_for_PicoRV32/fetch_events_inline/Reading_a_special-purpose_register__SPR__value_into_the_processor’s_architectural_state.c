int main(void)
{
    unsigned int spr_val;
    __asm__ volatile("csrr %0, mscratch" : "=r"(spr_val));
    if (spr_val == 0xFFFFFFFF) return 1;
    return 0;
}
