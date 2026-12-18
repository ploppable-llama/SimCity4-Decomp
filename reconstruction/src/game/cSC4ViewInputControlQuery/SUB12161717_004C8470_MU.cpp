// fixes the draft's arity: the function takes a 4th parameter (the GetValue selector at [esp+0x10]); the draft passed a2 there
struct cISC4City_004C8470_004C8470 {
    virtual void vfn_0x0_004C8470(); virtual void vfn_0x4_004C8470(); virtual void vfn_0x8_004C8470(); virtual void vfn_0xc_004C8470();
    virtual void vfn_0x10_004C8470(); virtual void vfn_0x14_004C8470(); virtual void vfn_0x18_004C8470(); virtual void vfn_0x1c_004C8470();
    virtual void vfn_0x20_004C8470(); virtual void vfn_0x24_004C8470(); virtual void vfn_0x28_004C8470(); virtual void vfn_0x2c_004C8470();
    virtual void vfn_0x30_004C8470(); virtual void vfn_0x34_004C8470(); virtual void vfn_0x38_004C8470(); virtual void vfn_0x3c_004C8470();
    virtual void vfn_0x40_004C8470(); virtual void vfn_0x44_004C8470(); virtual void vfn_0x48_004C8470(); virtual void vfn_0x4c_004C8470();
    virtual void vfn_0x50_004C8470(); virtual void vfn_0x54_004C8470(); virtual void vfn_0x58_004C8470(); virtual void vfn_0x5c_004C8470();
    virtual void vfn_0x60_004C8470(); virtual void vfn_0x64_004C8470(); virtual void vfn_0x68_004C8470(); virtual void vfn_0x6c_004C8470();
    virtual void vfn_0x70_004C8470(); virtual void vfn_0x74_004C8470(); virtual void vfn_0x78_004C8470(); virtual void vfn_0x7c_004C8470();
    virtual void vfn_0x80_004C8470(); virtual void vfn_0x84_004C8470(); virtual void vfn_0x88_004C8470();
    virtual __int64 GetTotal();          // +0x8c
    virtual void vfn_0x90_004C8470(); virtual void vfn_0x94_004C8470();
    virtual __int64 GetPart();           // +0x98
    virtual void vfn_0x9c_004C8470(); virtual void vfn_0xa0_004C8470(); virtual void vfn_0xa4_004C8470(); virtual void vfn_0xa8_004C8470();
    virtual void vfn_0xac_004C8470(); virtual void vfn_0xb0_004C8470(); virtual void vfn_0xb4_004C8470(); virtual void vfn_0xb8_004C8470();
    virtual void vfn_0xbc_004C8470(); virtual void vfn_0xc0_004C8470(); virtual void vfn_0xc4_004C8470(); virtual void vfn_0xc8_004C8470();
    virtual void vfn_0xcc_004C8470(); virtual void vfn_0xd0_004C8470(); virtual void vfn_0xd4_004C8470(); virtual void vfn_0xd8_004C8470();
    virtual void GetValue(int which, float* out);   // +0xdc
};
extern cISC4City_004C8470_004C8470* DAT_00b43d9c_004C8470;
extern float DAT_00b21854_004C8470;
bool __cdecl G202F_004C6CA0_004C8470(int a, int b, int percent);
#pragma code_seg(".text$004C8470")
bool __cdecl G202_004C8470_004C8470(int a1, int a2, bool flag, int which)
{
    if (flag) {
        __int64 den = DAT_00b43d9c_004C8470->GetTotal();
        __int64 num = DAT_00b43d9c_004C8470->GetPart();
        float pct = 0.0f;
        if (den != 0) pct = (float)num / (float)den;
        float out = 0.0f;
        DAT_00b43d9c_004C8470->GetValue(which, &out);
        float v = 0.0f;
        if (out > DAT_00b21854_004C8470) {
            v = pct / out;
            if (v > 1.0f) v = 1.0f;
        }
        return G202F_004C6CA0_004C8470(a1, a2, (int)(v * 100.0f));
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
