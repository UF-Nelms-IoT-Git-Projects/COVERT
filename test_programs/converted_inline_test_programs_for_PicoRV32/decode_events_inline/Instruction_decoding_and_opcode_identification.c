// Target: RISC-V RV32IMC (PicoRV32)  Compile with: -march=rv32imc -mabi=ilp32
int main(void)
{
    /* Pure ISO C with various instruction categories to trigger decode_opc_insn_o[5:0]:
     * - Arithmetic: addition, subtraction, multiplication, division
     * - Logical: bitwise and, or, xor
     * - Load/store: volatile array access to force lw/sw
     * - Control flow: if-else and loop to generate branches
     * - Other: volatile no-op via empty asm to ensure pipeline activity
     */

    volatile int a = 10, b = 3, c = 0;
    volatile int arr[4] = {1, 2, 3, 4};
    volatile int idx = 0;

    // Arithmetic instructions
    c = a + b;
    c = a - b;
    c = a * b;
    c = a / b;

    // Logical instructions
    c = a & b;
    c = a | b;
    c = a ^ b;

    // Load and store instructions
    idx = arr[1];
    arr[2] = c;

    // Control flow instructions
    if (c > 0) {
        c = c - 1;
    } else {
        c = c + 1;
    }

    for (int i = 0; i < 2; i++) {
        c += i;
    }

    // Other instruction types: no-operation (empty asm)
    __asm__ volatile ("" ::: "memory");

    return (int)c;
}
