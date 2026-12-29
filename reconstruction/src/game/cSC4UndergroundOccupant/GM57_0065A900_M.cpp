struct G57_0065A900 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual unsigned Flags();
    char pad_0x4[0x260 - 4];
    char dirty;
    void F619ec0(int a);
    void SetNetworkFlag(int a);
};
#pragma code_seg(".text$0065A900")
void G57_0065A900::SetNetworkFlag(int a)
{
    unsigned old = Flags() & 0x30000;
    F619ec0(a);
    if ((Flags() & 0x30000) ^ old)
        dirty = 1;
}
#pragma code_seg()
