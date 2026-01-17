/*
 * Test program to trigger pipeline stall due to instruction fetch hazard on OpenRISC 1000.
 *
 * Strategy:
 * - Use a sequence of control-flow instructions (branches and jumps) to cause instruction fetch hazards.
 * - Branches and jumps cause the instruction fetch unit to redirect, potentially causing stalls.
 * - Use volatile to prevent optimization.
 *
 * The OpenRISC 1000 architecture manual indicates that instruction fetch hazards can be caused by control-flow instructions,
 * which may cause pipeline stalls due to instruction cache misses or instruction fetch redirection.
 *
 * This test uses inline assembly for branch and jump instructions to ensure the hazard is triggered.
 */

int main(void)
{
    volatile int counter = 0;
    volatile int limit = 1000;

    // Registers used in inline asm: r3, r4
    // r3: loop counter
    // r4: limit

    asm volatile (
        "l.ori  r3, r0, 0\n"        // r3 = 0 (loop counter)
        "l.ori  r4, r0, 1000\n"     // r4 = 1000 (limit)
        "loop_start:\n"
        "l.addi r3, r3, 1\n"        // r3 = r3 + 1
        "l.sfgeu r3, r4\n"          // set flag if r3 >= r4 (unsigned)
        "l.bf   loop_end\n"         // branch if flag (r3 >= r4) to loop_end
        "l.nop  0\n"                // delay slot nop
        "l.j    loop_start\n"       // jump back to loop_start
        "l.nop  0\n"                // delay slot nop
        "loop_end:\n"
        :
        :
        : "r3", "r4"
    );

    return 0;
}