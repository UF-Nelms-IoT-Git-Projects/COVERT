int main(void)
{
    unsigned int val;
    unsigned int spr_num = 0;
    unsigned int spr_val;

    __asm__ volatile("csrr %0, mscratch" : "=r"(spr_val));

    val = spr_val;

    return (int)val;
}
