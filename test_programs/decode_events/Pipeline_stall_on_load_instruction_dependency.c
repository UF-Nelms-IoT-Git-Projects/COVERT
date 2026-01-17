#include <stdint.h>

volatile uint32_t mem[8] = {0x12345678u, 0x9ABCDEF0u, 0x0u, 0xFFFFFFFFu,
                            0x13579BDFu, 0x2468ACE0u, 0xDEADBEEFu, 0xCAFEBABEu};

int main(void)
{
    uint32_t acc = 0;

    /* 
     * Trigger pipeline stall on load instruction dependency:
     * (1) Load from memory (lwz)
     * (2) Use loaded value immediately in arithmetic (add)
     * This creates a load-use hazard causing decode_op_lsu_load_o to be asserted.
     */
    for (int i = 0; i < 1024; ++i)
    {
        uint32_t val = mem[i & 7];  /* load instruction */
        acc += val;                 /* dependent arithmetic instruction */
    }

    /* Prevent optimization */
    return (int)acc;
}