// fixes the draft's arity: the function takes a 4th parameter (the GetValue selector at [esp+0x10]); the draft passed a2 there
struct cISC4City_004C8470 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual __int64 GetTotal();          // +0x8c
    virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual __int64 GetPart();           // +0x98
    virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
    virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
    virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void GetValue(int which, float* out);   // +0xdc
};
extern cISC4City_004C8470* DAT_00b43d9c;
extern float DAT_00b21854;
bool __cdecl G202F_004C6CA0(int a, int b, int percent);
#pragma code_seg(".text$004C8470")
bool __cdecl G202_004C8470(int a1, int a2, bool flag, int which)
{
    if (flag) {
        __int64 den = DAT_00b43d9c->GetTotal();
        __int64 num = DAT_00b43d9c->GetPart();
        float pct = 0.0f;
        if (den != 0) pct = (float)num / (float)den;
        float out = 0.0f;
        DAT_00b43d9c->GetValue(which, &out);
        float v = 0.0f;
        if (out > DAT_00b21854) {
            v = pct / out;
            if (v > 1.0f) v = 1.0f;
        }
        return G202F_004C6CA0(a1, a2, (int)(v * 100.0f));
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
