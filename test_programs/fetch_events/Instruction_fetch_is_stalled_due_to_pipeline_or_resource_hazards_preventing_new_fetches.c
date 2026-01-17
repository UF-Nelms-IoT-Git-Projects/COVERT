#include <stdint.h>

/* Volatile prevents compiler from caching the values in registers */
volatile uint32_t mem[8] = { 0xA5A5A5A5u, 0x5A5A5A5Au, 0xFFFFFFFFu, 0x00000000u,
                             0x12345678u, 0xCAFEBABEu, 0xDEADBEEFu, 0x0u };

int main(void)
{
    /* Warm-up: touch memory to ensure data path active */
    for (int i = 0; i < 8; ++i)
        (void)mem[i];

    uint32_t acc = 0;

    /* Each loop iteration generates:
         lwz   r3,0(r4)        ; load
         add   r3,r3,r5        ; data dependence ➜ load-use hazard
         mul   r6,r3,r7        ; long-latency op ➜ execute_waiting high
       The decode stage must stall, inserting bubbles, until EXECUTE frees up.
       This causes instruction fetch to stall due to pipeline hazards.
    */
    for (int i = 0; i < 1024; ++i)            /* < 100k iterations */
    {
        uint32_t t = mem[i & 7];              /* (1) load */
        t += acc;                             /* (2) immediate use */
        acc = t * (i + 3);                    /* (3) multiply */
    }

    /* Avoid optimisation away */
    return (int)acc;
}