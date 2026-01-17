int main(void)
{
    __asm__ volatile("jal x0, 0x400");
    return 0;
}
