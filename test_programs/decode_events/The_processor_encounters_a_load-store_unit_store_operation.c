int main(void)
{
    volatile int x = 42;
    volatile int *p = &x;

    /* Store operation to trigger decode_op_lsu_store_o */
    *p = 100;

    return 0;
}