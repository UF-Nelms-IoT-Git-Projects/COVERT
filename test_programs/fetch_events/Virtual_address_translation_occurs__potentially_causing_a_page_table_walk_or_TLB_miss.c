#include <stdint.h>

volatile uint32_t mem[4] = {0x12345678, 0x9ABCDEF0, 0x0, 0xFFFFFFFF};

int main(void)
{
    volatile uint32_t val;

    // Access memory via load instructions to trigger virtual address translation
    for (int i = 0; i < 4; i++) {
        val = mem[i];
    }

    // Access memory via store instructions to trigger virtual address translation
    for (int i = 0; i < 4; i++) {
        mem[i] = val;
    }

    // Branch instructions to cause PC changes and virtual address translation
    for (int i = 0; i < 4; i++) {
        if (val == mem[i]) {
            val += i;
        } else {
            val -= i;
        }
    }

    // Prevent optimization away
    return (int)val;
}