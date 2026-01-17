int helper(void)
{
    /* Simple helper function to return a fixed value */
    return 42;
}

int main(void)
{
    /* Define a function pointer and assign it to helper */
    int (*func_ptr)(void) = helper;

    /* Call through the function pointer once to trigger an indirect jump (jump-register) */
    int result = func_ptr();

    /* Return the result to exit normally and avoid infinite recursion */
    return result;
}