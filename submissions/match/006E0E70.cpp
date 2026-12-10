//@@block 006E0E70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct FV { float f; FV() {} FV(float x) : f(x) {} };
struct Data6 { int id; int pad[6]; FV f; };
struct Obj6 { V4 V1 V1 virtual int GetKey(); };

struct Item6 { V4 V4 V1 V1 virtual FV* GetVal(); V16 V1 virtual bool Check(int, int); };
struct Mgr6 { V16 V4 V4 V4 virtual Item6* Get(int); V16 V4 V1 V1 virtual bool Find(int, int, Data6*); };
extern FV g_b0d3fc;
struct Curve6 { float GetOutputValue(float); };

struct C6 {
    V16 V1 virtual bool Test(Obj6*);
    char pad4[0x70]; Mgr6* mgr; char p78[0xb0 - 0x78]; int key2; char pb4[0x100 - 0xb4];
    Curve6 curve; char p101[0x128 - 0x101]; float scale;
    FV F(Obj6* o);
};
#pragma code_seg(".text$006E0E70")

FV C6::F(Obj6* o)
{
    int key = o->GetKey();
    Data6 d;
    d.f.f = 0.0f;
    FV v; v.f = 0.0f;
    if (mgr->Find(key, key2, &d)) {
        Item6* it = mgr->Get(d.id);
        if (it != 0) {
            if (it->Check(key, key2))
                v = d.f;
            else
                v = *it->GetVal();
        } else
            v = g_b0d3fc;
    }
    float r = curve.GetOutputValue(v.f * 100.0f);
    v.f = r * 0.01f;
    if (Test(o)) { v.f = v.f * scale; }
    return v;
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
