int main(void)
{
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 3;
    volatile int d = 4;
    volatile int e = 5;
    volatile int f = 6;
    volatile int g = 7;
    volatile int h = 8;
    volatile int i = 9;
    volatile int j = 10;
    volatile int k = 11;
    volatile int l = 12;
    volatile int m = 13;
    volatile int n = 14;
    volatile int o = 15;
    volatile int p = 16;

    /* Issue a steady stream of simple arithmetic instructions without dependencies or exceptions */
    a = b + c;
    d = e - f;
    g = h ^ i;
    j = k & l;
    m = n | o;
    p = a + d;
    b = c - g;
    e = f ^ j;
    h = i & m;
    k = l | p;

    /* Repeat to ensure continuous dispatch without stalls or exceptions */
    a = b + c;
    d = e - f;
    g = h ^ i;
    j = k & l;
    m = n | o;
    p = a + d;
    b = c - g;
    e = f ^ j;
    h = i & m;
    k = l | p;

    return 0;
}