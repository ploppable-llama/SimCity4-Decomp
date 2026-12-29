//@@block 00557830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl asin(double);
#pragma intrinsic(asin)
extern const float DAT_00a81054;
extern const float DAT_00a81228;
extern float DAT_00b21cfc;
extern float DAT_00b21cf8;
struct cSC4Train_00557830 {
    V16 V4 V4 V4 V2 V1 virtual bool S31(int f);
    char pad_0xad[0x58];
    float m5c;
    char pad_0xad2[0x18c];
    int m1ec;
    float GetSpeedModifier_00505AB0();
    float GetSpeedModifier();
};
__forceinline float Clamp55(float v)
{
    if (v < DAT_00a81054) return DAT_00a81054;
    if (v > DAT_00b21cfc) return DAT_00b21cfc;
    return v;
}
#pragma code_seg(".text$00557830")
float cSC4Train_00557830::GetSpeedModifier()
{
    float base = GetSpeedModifier_00505AB0();
    if (m1ec != 0 && !S31(0x40)) {
        double a = asin(m5c);
        if (m5c > DAT_00a81054)
            return (DAT_00a81228 - Clamp55((float)(a * DAT_00b21cfc / DAT_00b21cf8))) * base;
        if (m5c < DAT_00a81054)
            return (Clamp55((float)(a * DAT_00b21cfc / DAT_00b21cf8)) + DAT_00a81228) * base;
    }
    return base;
}
#pragma code_seg()


