int foo(int x) {
    if (x > 0) {
        return x - 1;
    } else {
        return x + 1;
    }
}

int main(void) {
    int sum = 0;
    int i = -5;
loop:
    if (i >= 5) goto end;
    sum += foo(i);
    i++;
    goto loop;
end:
    return sum;
}