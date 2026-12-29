//@@block 006AD7C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Unk { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); };
struct Occ : Unk { V1 V1 V1 virtual void *Props(); V1 virtual void GetPos(float *p); };
struct Eff { float x, z; float m8; unsigned m0c, m10, m14; };
bool FUN_005fd450(void *p, unsigned id, unsigned *out);
bool FUN_005fd4f0(void *p, unsigned id, float *out);
struct O74 { V4 V4 V1 V1 virtual float *Get(); };
struct Curve { float Out(float x); };
struct Prim { V4 V4 V1 V1 virtual float *Effect(float *tmp, Occ *o); };
struct FPS { char pad_u1[0x74]; O74 *m74; char pad_0x78[0xcc - 0x78]; Curve curve; bool ProtectionGetStationEffect(Occ *o, Eff *e); void Adjust(Eff *e, float v); };
#pragma code_seg(".text$006AD7C0")
bool FPS::ProtectionGetStationEffect(Occ *o, Eff *e)
{
    void *pr = o->Props();
    e->m0c = 0;
    e->m10 = 0;
    e->m8 = 0;
    bool ok = FUN_005fd450(pr, 0x8f55dc0, &e->m0c);
    FUN_005fd450(pr, 0x8f55dc1, &e->m10);
    if (!FUN_005fd4f0(pr, 0x8f55dc2, &e->m8))
    {
        ok = false;
    }
    float pos[3];
    o->GetPos(pos);
    e->x = pos[0];
    e->z = pos[2];
    e->m14 = e->m0c;
    if (!ok)
    {
        return false;
    }
    Unk *p = 0;
    float v;
    if (o->QI(0xe9793a65, &p))
    {
        v = curve.Out(*m74->Get() * 100.0f) * 0.01f;
    }
    else
    {
        float tmp;
        v = *((Prim *)((char *)this - 8))->Effect(&tmp, o);
    }
    Adjust(e, v);
    if (p)
    {
        p->Release();
    }
    return true;
}
#pragma code_seg()
