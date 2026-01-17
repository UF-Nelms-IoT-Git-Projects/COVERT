int main(void)
{
    volatile int data[4] = {0, 1, 2, 3};
    volatile int sink = 0;

    // Perform a load followed by a store to provoke load/store state changes
    // which may cause pipeline stalls or flushes due to data hazards or cache/TLB events.
    for (int i = 0; i < 4; ++i) {
        int val = data[i];    // load instruction
        data[i] = val + 1;    // store instruction
        sink += val;
    }

    // Prevent optimization of sink
    return sink;
}