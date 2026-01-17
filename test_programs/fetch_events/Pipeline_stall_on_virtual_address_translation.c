int main(void)
{
    volatile int data = 0;
    volatile int *ptr = &data;

    /* Trigger virtual address translation by performing a load and store
       through a pointer, causing the CPU to translate the virtual address.
       This uses pure C to provoke the pipeline stall on virtual address translation.
    */
    int val = *ptr;   /* Load from virtual address */
    *ptr = val + 1;   /* Store to virtual address */

    return 0;
}