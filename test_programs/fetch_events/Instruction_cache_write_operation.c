int main(void)
{
    volatile int array[64];
    volatile int sum = 0;

    // Initialize array to provoke instruction cache write operations
    for (int i = 0; i < 64; i++) {
        array[i] = i;
    }

    // Loop to execute many instructions, causing instruction cache activity
    for (int i = 0; i < 1024; i++) {
        sum += array[i & 63];
    }

    // Prevent optimization
    return sum;
}