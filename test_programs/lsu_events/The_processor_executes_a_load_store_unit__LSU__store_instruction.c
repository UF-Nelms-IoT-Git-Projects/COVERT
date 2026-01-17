int main(void)
{
    volatile int x = 0;
    volatile int *p = &x;

    /* Store instruction to trigger exec_op_lsu_store_i */
    *p = 42;

    return 0;
}