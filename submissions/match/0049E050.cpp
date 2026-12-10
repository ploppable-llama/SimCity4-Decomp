struct Lock_49E050 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct C_49E050 {
    char pad[0xc];
    bool busy;
    char pad2[7];
    Lock_49E050 lock;
    char pad3[4];
    float x, y;
    int cx64, cy64, cx16, cy16;
    bool SetPos(float px, float py);
};
#pragma code_seg(".text$0049E050")
bool C_49E050::SetPos(float px, float py)
{
    lock.Lock();
    if (!busy)
    {
        x = px;
        y = py;
        cx64 = (int)(px * 0.015625f);
        cy64 = (int)(py * 0.015625f);
        cx16 = (int)(px * 0.0625f);
        cy16 = (int)(py * 0.0625f);
        lock.Unlock();
        return true;
    }
    lock.Unlock();
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded Ghidra draft falls off the end without a return value on the busy path and drops the x/64, y/64, x/16, y/16 scaling (stores raw call results)
