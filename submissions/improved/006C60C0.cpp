// Picks a resource instance id for an occupant (names inferred). Fixed parameter order:
// the occupant is the first argument and the id vector the second (the earlier draft had them swapped).
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int u32;
struct Rand_6C6 { u32 Uniform(u32); };
extern Rand_6C6 g_rand_6C6;
struct VecU_6C6 { u32* b; u32* e; };
struct Res_6C6 { u32 x; int v4; };
struct IOcc_6C6 { V16 V16 V1 V1 V1 virtual int Kind(); V4 V1 virtual int Lvl(); V4 virtual int Other(int); };
struct IX_6C6 { V16 V16 V4 V1 V1 V1 virtual Res_6C6* Get(int); };
struct Key_6C6 { u32 t, g, i; };
struct IRM_6C6 { V4 V4 V4 V1 V1 virtual bool Has(Key_6C6*); };
extern IRM_6C6* g_b43ca8_6C6;
struct C_6C6 { char pad[0x18]; IX_6C6* m18; u32 Pick(IOcc_6C6* o, VecU_6C6* v); };
#pragma code_seg(".text$006C60C0")
u32 C_6C6::Pick(IOcc_6C6* o, VecU_6C6* v)
{
    if (v->b != v->e)
    {
    u32 id = v->b[g_rand_6C6.Uniform(v->e - v->b)];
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
    u32 hi = id & 0xffff0000;
    IRM_6C6* rm = g_b43ca8_6C6;
    Key_6C6 key;
    u32 r = ((a << 4 | t) << 8) | hi;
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
// submitted: noratheexplora
// fixes-bug: parameters swapped: the original reads the id vector from the second argument and the occupant from the first
// improves: 006C60C0
