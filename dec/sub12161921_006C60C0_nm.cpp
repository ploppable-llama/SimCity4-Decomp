#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cRZRandom_006C60C0 { unsigned RandomUint32Uniform(unsigned); };
extern cRZRandom_006C60C0 g_rand_006C60C0;
struct Res_006C60C0 { unsigned x; int v4; };
struct IOcc_006C60C0 { V16 V16 V1 V1 V1 virtual int Kind(); V4 V1 virtual int Lvl(); V4 virtual int Other(int); };
struct IX_006C60C0 { V16 V16 V4 V1 V1 V1 virtual Res_006C60C0* Get(int); };
struct Key_006C60C0 { unsigned t, g, i; };
struct IRM_006C60C0 { V4 V4 V4 V1 V1 virtual bool Has(Key_006C60C0*); };
extern IRM_006C60C0* g_b43ca8_006C60C0;
struct C_006C60C0 { char pad[0x18]; IX_006C60C0* m18; unsigned Pick(std::vector<unsigned>* v, IOcc_006C60C0* o); };
#pragma code_seg(".text$006C60C0")
unsigned C_006C60C0::Pick(std::vector<unsigned>* v, IOcc_006C60C0* o)
{
    if (!v->empty()) {
    unsigned id = (*v)[g_rand_006C60C0.RandomUint32Uniform(v->size())];
    int a = o->Lvl();
    int t = 0;
    switch (o->Kind())
    {
    case 0: case 1: t = 0; break;
    case 2: case 3: t = 1; break;
    case 4: case 5: case 6: t = 2; break;
    }
    if (!a)
    {
        int k = o->Other(a);
        if (k)
            a = m18->Get(k)->v4;
        else
            a = 1;
    }
    unsigned hi = id & 0xffff0000;
    IRM_006C60C0* rm = g_b43ca8_006C60C0;
    Key_006C60C0 key;
    unsigned r = ((a << 4 | t) << 8) | hi;
    key.t = 0x7ab50e44;
    key.g = 0x986135e;
    key.i = r;
    if (rm->Has(&key))
        return r;
    r = (a << 12) | hi;
    key.i = r;
    if (rm->Has(&key))
        return r;
    r = (t << 8) | hi;
    key.i = r;
    if (rm->Has(&key))
        return r;
    return id;
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006C60C0
// cleaner: real std::vector<unsigned> and cRZRandom instead of hand-rolled VecU/u32 typedef
