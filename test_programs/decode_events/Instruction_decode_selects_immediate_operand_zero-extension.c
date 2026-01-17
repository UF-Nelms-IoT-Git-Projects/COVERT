int main(void)
{
    volatile int a = 5;
    volatile int b = 10;
    volatile int c;

    /* Use arithmetic immediate instructions to trigger imm_zext_sel:
       addi and subi zero-extend the immediate operand in decode stage.
       Using C expressions with constants will generate such instructions.
    */
    c = a + 15;   /* likely compiles to addi with zero-extended immediate */
    c = b - 7;    /* likely compiles to subi with zero-extended immediate */

    /* Use logical immediate instructions to trigger imm_zext_sel:
       andi and ori zero-extend the immediate operand in decode stage.
       Using bitwise operations with constants will generate such instructions.
    */
    c = a & 0xFF; /* likely compiles to andi with zero-extended immediate */
    c = b | 0x0F; /* likely compiles to ori with zero-extended immediate */

    /* Use load immediate instructions (li) to trigger imm_zext_sel:
       Assigning a constant to a register triggers li with zero-extended immediate.
    */
    c = 42;       /* likely compiles to li with zero-extended immediate */

    /* Prevent optimization */
    return c;
}