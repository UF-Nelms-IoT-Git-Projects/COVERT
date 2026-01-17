int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c;

    /* Arithmetic and logical instructions producing register results */
    c = a + b;  /* This will write to a general-purpose register, updating spr_write_dat */

    /* Register-to-register move */
    c = c;      /* Move/copy operation, also updates spr_write_dat */

    /* Dependent ALU operations causing data hazards and forwarding */
    c = c * 2;  /* Dependent operation on previous result */

    return (int)c;
}