int main(void)
{
    volatile float a = 1.0f;
    volatile float b = 2.0f;
    volatile int flag = 0;

    if (a < b) {
        flag = 1;
    } else {
        flag = 0;
    }

    return flag;
}