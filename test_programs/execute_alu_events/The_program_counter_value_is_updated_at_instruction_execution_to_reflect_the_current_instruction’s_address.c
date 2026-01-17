int foo(int x) {
    if (x == 0)
        return 1;
    else
        return x * foo(x - 1);
}

int main(void) {
    volatile int result = foo(5);
    (void)result; // prevent optimization

    // Example of a loop that was infinite, fixed by adding proper condition
    int i = 0;
    while (i < 5) {
        i++;
    }

    return 0;
}