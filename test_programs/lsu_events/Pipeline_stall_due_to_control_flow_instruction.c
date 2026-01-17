int main(void)
{
    /* Use a conditional branch to ensure pipeline stall due to control flow instruction */
    int flag = 1;
    asm volatile(
        "l.sfeqi %0, 0\n\t"   /* Set flag if equal to zero (flag == 0) */
        "l.bf 4\n\t"          /* Branch if flag set (flag == 0) to skip next instruction */
        "l.j 8\n\t"           /* Jump to address 8, causing pipeline stall */
        :
        : "r"(flag)
        : "r0"
    );

    return 0;
}