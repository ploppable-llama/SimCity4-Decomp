struct G89D_005EC110 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual bool V28();
    char pad_0x4[0x2c - 4];
    unsigned flags;
    void F005ebf80();
    void SetOverlaysVisible(unsigned char v);
};
#pragma code_seg(".text$005EC110")
void G89D_005EC110::SetOverlaysVisible(unsigned char v)
{
    if ((*(unsigned char*)&flags & 1) != v) {
        { bool b = v != 0; flags = (unsigned)b | flags & 0xfffffffeu; }
        if (V28())
            F005ebf80();
    }
}
#pragma code_seg()
