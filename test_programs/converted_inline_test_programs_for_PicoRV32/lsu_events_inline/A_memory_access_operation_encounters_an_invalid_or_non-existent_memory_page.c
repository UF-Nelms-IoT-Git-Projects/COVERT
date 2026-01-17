int main(void)
{
    __asm__ volatile("lw x3, -1(x0)");
    return 0;
}
