#include <stdint.h>

volatile uint32_t mem[4096];  // Large array to exceed typical icache size

int main(void)
{
    volatile uint32_t acc = 0;

    // Access a large memory region to cause instruction cache refill stalls
    // by forcing the processor to fetch new cache lines.
    for (int i = 0; i < 4096; ++i)
    {
        acc += mem[i];
    }

    // Use inline asm with a valid OR1K jump instruction and delay slot nop replaced by l.nop
    // l.j and l.nop are valid mnemonics in OR1K ISA
    asm volatile(
        "l.j 8f\n"   // jump forward to label 8
        "l.nop 0\n"  // nop with immediate 0
        "8:\n"
    );

    return (int)acc;
}