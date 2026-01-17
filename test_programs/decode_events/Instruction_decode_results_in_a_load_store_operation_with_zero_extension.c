int main(void)
{
    volatile unsigned char uc = 0xFFu;
    volatile unsigned short us = 0xFFFFu;
    volatile unsigned int ui = 0xFFFFFFFFu;
    volatile unsigned char *puc = &uc;
    volatile unsigned short *pus = &us;
    volatile unsigned int *pui = &ui;

    /* Load with zero extension: read unsigned byte and halfword */
    volatile unsigned int val_byte = *puc;   /* LBZ equivalent */
    volatile unsigned int val_half = *pus;   /* LHZ equivalent */

    /* Store with zero extension: write unsigned byte and halfword */
    *puc = (unsigned char)(val_byte & 0xFFu);  /* SB equivalent */
    *pus = (unsigned short)(val_half & 0xFFFFu); /* SH equivalent */

    /* Use the values to prevent optimization */
    return (int)(val_byte + val_half + *puc + *pus + *pui);
}