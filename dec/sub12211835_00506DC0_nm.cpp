#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct K4Vec { float x, y, z; };
struct K4Rng { double Uniform(); };
struct K4Sim { V64 V16 V4 V4 V1 V1 V1 virtual float CellSize(); V1 virtual int CellCount(); };
struct K4Terr { V4 V4 V4 V1 virtual float Height(float x, float z); };
extern K4Sim* g_b43cec;
extern K4Terr* g_b43cf4;
__forceinline float K4_Mag(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
struct K4Mgr {
    V16 V4 V4 V4 V1 V1 virtual bool Check(int a);
    char p4[0x50 - 4]; K4Rng rng;
    bool GetPoint(int a, K4Vec* c, float lo, float hi, K4Vec* out, unsigned int flags, int unused);
};
#pragma code_seg(".text$00506DC0")
bool K4Mgr::GetPoint(int a, K4Vec* c, float lo, float hi, K4Vec* out, unsigned int flags, int unused)
{
    if (Check(a))
    {
        K4Sim* s = g_b43cec;
        float n = (float)s->CellCount();
        float lim = s->CellSize() * n;
        if (hi < lo)
        {
            hi = lo;
        }
        else
        {
            if (hi > lim)
            {
                hi = lim;
            }
        }
        float r = (float)(rng.Uniform() * hi - lo + lo);
        out->x = (float)(rng.Uniform() * 2.0 - 1.0);
        if (flags & 0x40000)
        {
            out->y = (float)rng.Uniform();
        }
        else
        {
            out->y = 0.0f;
        }
        out->z = (float)(rng.Uniform() * 2.0 - 1.0);
        float inv = 1.0f / K4_Mag(out->x, out->y, out->z);
        float nx = inv * out->x, ny = inv * out->y, nz = inv * out->z;
        out->x = nx;
        out->y = ny;
        out->z = nz;
        K4Vec t;
        t.x = nx * r;
        t.y = ny * r;
        K4Vec u;
        u.x = t.x + c->x;
        t.z = nz * r;
        u.z = t.z + c->z;
        u.y = t.y + c->y;
        *out = u;
        if (!(flags & 0x40000))
        {
            out->y = g_b43cf4->Height(out->x, out->z);
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft copies an uninitialised u.y into out->y (*out = u before u.y is computed), so out->y is garbage when flags & 0x40000; original stores t.y + c->y into out->y
// improves: 00506DC0
