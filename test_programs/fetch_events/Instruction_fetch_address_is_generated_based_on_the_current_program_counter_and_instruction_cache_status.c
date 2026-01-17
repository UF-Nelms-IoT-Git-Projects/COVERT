int main(void)
{
    /* Pure C code with control flow and arithmetic instructions
     * to generate instruction fetch addresses influenced by PC and cache status.
     * This triggers fetch_rfa_adr_o[4:0] by executing branches, jumps, loads, stores, and ALU ops.
     */

    volatile int arr[8] = {0,1,2,3,4,5,6,7};
    volatile int index = 0;
    volatile int sum = 0;

    for (int i = 0; i < 16; ++i)
    {
        if (i % 4 == 0)
        {
            index = (index + 1) & 7;  // branch and arithmetic
        }
        else if (i % 4 == 1)
        {
            sum += arr[index];        // load
        }
        else if (i % 4 == 2)
        {
            arr[index] = sum;         // store
        }
        else
        {
            sum = sum ^ i;            // logical instruction
        }
    }

    return sum;
}