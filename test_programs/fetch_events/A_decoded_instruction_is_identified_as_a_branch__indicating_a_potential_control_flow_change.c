int main(void)
{
    int sum = 0;
    for (int i = 0; i < 10; i++)  // loop with conditional branch
    {
        if (i & 1)                // conditional branch
            sum += i;
        else
            sum -= i;
    }

    // Function call and return to trigger call/return branches
    int helper(int x) { return x * 2; }
    sum += helper(sum);

    return sum;
}