int main(void)
{
    int a = 10;
    int b = 20;
    int c = -15;
    int d = 5;
    int result = 0;

    // Perform a series of arithmetic operations to produce results with varying sign bits
    result = a + b;      // positive result, sign bit 0
    result = c + d;      // negative result, sign bit 1
    result = b - a;      // positive result, sign bit 0
    result = a - c;      // positive result, sign bit 0 (subtracting negative)
    result = c - d;      // negative result, sign bit 1
    result = a * d;      // positive result, sign bit 0
    result = c * d;      // negative result, sign bit 1

    // Use conditional statements depending on sign bit of result
    if (result < 0)
    {
        result = -result; // negate if negative
    }
    else
    {
        result = result + 1; // increment if positive
    }

    // Return the final result to prevent optimization
    return result;
}