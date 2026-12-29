//@@block 0055DF50
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl asin(double);
#pragma intrinsic(asin)
struct V3_DF5_0055DF50 { float x, y, z; V3_DF5_0055DF50() {} V3_DF5_0055DF50(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Has_DF5_0055DF50 { V16 V4 V1 V1 virtual bool Has(int k); };
struct Cty_DF5_0055DF50 { V64 V16 V16 V1 V1 virtual bool In(float x, float z); };
struct Ter_DF5_0055DF50 { V4 V4 V4 V1 virtual float Alt(float x, float z); };
extern Cty_DF5_0055DF50* DAT_00b43cec_0055DF50;
extern Ter_DF5_0055DF50* DAT_00b43cf4_0055DF50;
extern float* DAT_00b21ca8_0055DF50;
extern float DAT_00b21c88_0055DF50;
extern float DAT_00b21cfc_0055DF50;
extern float DAT_00b21cf8_0055DF50;
extern float DAT_00a81054_0055DF50;
extern float DAT_00a81228_0055DF50;
struct Vec_DF5_0055DF50 { V3_DF5_0055DF50* b; V3_DF5_0055DF50* e; __forceinline unsigned int size() const { return e - b; } };
struct A_DF5_0055DF50 {
    V16 V4 V4 V4 V1 V1 V1 virtual bool Flag(int f);
    V16 V4 V4 V1 V1 V1 virtual int Kind_0055DF50();
    char pad_u1[0x3c]; V3_DF5_0055DF50 pos; char pad_0x4c[0x5c - 0x4c]; float f5c; char pad_0x60[0x1ec - 0x60];
    Has_DF5_0055DF50* h; char pad_u2[4]; unsigned char b1f4, b1f5; char pad_u3[2]; Vec_DF5_0055DF50* vec;
    float Base();
    float GetSpeedModifier();
};
#pragma code_seg(".text$0055DF50")
float A_DF5_0055DF50::GetSpeedModifier()
{
    float base = Base();
    if (h) {
    bool b = false;
    bool isX = Kind_0055DF50() == 16;
    if (h->Has(12)) {
        goto setb;
    } else if (h->Has(2)) {

        Cty_DF5_0055DF50* c = DAT_00b43cec_0055DF50;
        float pz = pos.z, px = pos.x;
        if (c->In(px, pz)) {
            Ter_DF5_0055DF50* t = DAT_00b43cf4_0055DF50;
            float qy = pos.y, qz = pos.z, qx = pos.x;
            if (qy - t->Alt(qx, qz) > 5.0f) {

            setb:
                b = true;
            }
        }
    }
    if (!Flag(0x1000) && !isX) {
        if (b) {
            base *= DAT_00b21ca8_0055DF50[2];
        } else {
            for (unsigned char i = 0; i < 13; i++) {
                if (h->Has(i)) { base *= DAT_00b21ca8_0055DF50[i]; break; }
            }
            goto rest;
        }
    }
    if (b || isX) return base;
rest:
    if (b1f5 == b1f4) base = DAT_00b21c88_0055DF50 * base * 0.6f;
    else if (b1f5 != (b1f4 + 1) % 4 && vec && vec->size() > 3) base = DAT_00b21c88_0055DF50 * base;
    if (Flag(0x40)) return base;
    float a = asin(f5c);
    if (f5c > 0.0f) {
        a = (a * DAT_00b21cfc_0055DF50) / DAT_00b21cf8_0055DF50;
        if (a < 0.0f) a = 0.0f;
        else if (a > DAT_00b21cfc_0055DF50) a = DAT_00b21cfc_0055DF50;
        return (1.0f - a) * base;
    }
    if (f5c < 0.0f) {
        a = (a * DAT_00b21cfc_0055DF50) / DAT_00b21cf8_0055DF50;
        if (a < 0.0f) a = 0.0f;
        else if (a > DAT_00b21cfc_0055DF50) a = DAT_00b21cfc_0055DF50;
        return (a + 1.0f) * base;
    }
    return base;
    }
    return base;
}
#pragma code_seg()










// submitted: wave22-c; model claude-opus-5-5
// improves: 0055DF50
// submitted: noratheexplora
