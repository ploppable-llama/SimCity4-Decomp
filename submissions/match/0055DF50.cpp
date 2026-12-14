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
struct V3_DF5 { float x, y, z; V3_DF5() {} V3_DF5(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Has_DF5 { V16 V4 V1 V1 virtual bool Has(int k); };
struct Cty_DF5 { V64 V16 V16 V1 V1 virtual bool In(float x, float z); };
struct Ter_DF5 { V4 V4 V4 V1 virtual float Alt(float x, float z); };
extern Cty_DF5* DAT_00b43cec;
extern Ter_DF5* DAT_00b43cf4;
extern float* DAT_00b21ca8;
extern float DAT_00b21c88;
extern float DAT_00b21cfc;
extern float DAT_00b21cf8;
extern float DAT_00a81054;
extern float DAT_00a81228;
struct Vec_DF5 { V3_DF5* b; V3_DF5* e; __forceinline unsigned int size() const { return e - b; } };
struct A_DF5 {
    V16 V4 V4 V4 V1 V1 V1 virtual bool Flag(int f);
    V16 V4 V4 V1 V1 V1 virtual int Kind();
    char p0[0x3c]; V3_DF5 pos; char p1[0x5c - 0x4c]; float f5c; char p2[0x1ec - 0x60];
    Has_DF5* h; char p3[4]; unsigned char b1f4, b1f5; char p4[2]; Vec_DF5* vec;
    float Base();
    float F();
};
#pragma code_seg(".text$0055DF50")
float A_DF5::F()
{
    float base = Base();
    if (h) {
    bool b = false;
    bool isX = Kind() == 16;
    if (h->Has(12)) {
        goto setb;
    } else if (h->Has(2)) {

        Cty_DF5* c = DAT_00b43cec;
        float pz = pos.z, px = pos.x;
        if (c->In(px, pz)) {
            Ter_DF5* t = DAT_00b43cf4;
            float qy = pos.y, qz = pos.z, qx = pos.x;
            if (qy - t->Alt(qx, qz) > 5.0f) {

            setb:
                b = true;
            }
        }
    }
    if (!Flag(0x1000) && !isX) {
        if (b) {
            base *= DAT_00b21ca8[2];
        } else {
            for (unsigned char i = 0; i < 13; i++) {
                if (h->Has(i)) { base *= DAT_00b21ca8[i]; break; }
            }
            goto rest;
        }
    }
    if (b || isX) return base;
rest:
    if (b1f5 == b1f4) base = DAT_00b21c88 * base * 0.6f;
    else if (b1f5 != (b1f4 + 1) % 4 && vec && vec->size() > 3) base = DAT_00b21c88 * base;
    if (Flag(0x40)) return base;
    float a = asin(f5c);
    if (f5c > 0.0f) {
        a = (a * DAT_00b21cfc) / DAT_00b21cf8;
        if (a < 0.0f) a = 0.0f;
        else if (a > DAT_00b21cfc) a = DAT_00b21cfc;
        return (1.0f - a) * base;
    }
    if (f5c < 0.0f) {
        a = (a * DAT_00b21cfc) / DAT_00b21cf8;
        if (a < 0.0f) a = 0.0f;
        else if (a > DAT_00b21cfc) a = DAT_00b21cfc;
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
