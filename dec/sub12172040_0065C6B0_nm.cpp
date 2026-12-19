//@@block 0065C6B0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

#pragma intrinsic(sqrt)
extern "C" double __cdecl sqrt(double);

extern bool DAT_00b46870;
extern bool DAT_00b45250;
void FUN_0065ae80();
void FUN_0061c690();

struct G623Key { unsigned type, group, inst; };

struct G623Loader { V4 V1 V1 virtual void Load(G623Key *key, void *out); };
struct G623Factory { V4 V1 virtual void Get(unsigned clsid, unsigned iid, G623Loader **out); };
G623Factory *FUN_008793ec();


// cRZAutoRefCount-style holder; Release() is 0x4495C0
struct G623Ref { G623Loader *p; void Release(); };
struct G623Elem { int a, b, c, d, e, f; };

__forceinline G623Elem *G623Copy(G623Elem *first, G623Elem *last, G623Elem *out) {
    for (int n = last - first; n > 0; --n) {
        *out = *first;
        ++out;
        ++first;
    }
    return out;
}

// STLport vector<G623Elem>: clear() is erase(begin(), end()) with the copy loop inlined
struct G623Vec {
    G623Elem *start, *finish, *end_of_storage;
    __forceinline void erase(G623Elem *first, G623Elem *last) { finish = G623Copy(last, finish, first); }
    __forceinline void clear() { erase(start, finish); }
};

struct G623Pt { float x, y, z; int r[3]; };

struct G623Rec {
    char pad_0x0[0x38];
    G623Pt *pts;      // 38
    int *ia;          // 3c
    int pad_0x40;
    int *ib;          // 44
    float *w;         // 48
    char pad_0x4c[0x5c - 0x4c];
    float *v;         // 5c
    int pad_0x60;
    int n;            // 64
    char pad_0x68[0x78 - 0x68];
    unsigned inst78;  // 78
    char pad_0x7c[0x8c - 0x7c];
    unsigned inst8c;  // 8c
};

struct G623Sub {
    V4 V1 virtual bool IsReady();          // 5
    V1 V1 virtual void GetPos(int *out);   // 8
};

struct G623Terrain {
    V64 V16 V4 V4 V4 V1 V1 V1
    virtual void Sample(int x, int z, float *a, float *b); // 95
};
extern G623Terrain *DAT_00b43cec;

struct G623Occupant {
    V64 V16
    virtual void GetBounds(void *a, void *b);   // 80
    V16 V4
    virtual G623Rec *GetRec();                  // 101

    G623Sub sub;                    // 4
    char pad_0x8[0xac - 0x8];
    int ac, b0;
    char pad_0xb4[0xc4 - 0xb4];
    float c4, c8;
    char pad_0xcc[0xdc - 0xcc];
    float dc, e0;
    char pad_0xe4[0xf4 - 0xe4];
    float f4, f8;
    char pad_0xfc[0x124 - 0xfc];
    char r124[0xc];
    char r130[0x178 - 0x130];
    int res178;
    int n17c;
    G623Vec lists[4]; // 180
    int res1b0;
    G623Vec va;       // 1b4
    G623Vec vb;       // 1c0
    int z[6];                       // 1cc
    G623Vec vc;       // 1e4
    G623Vec vd;       // 1f0
    float m[4][4];                  // 1fc
    float x23c, y240;
    int pad_0x244;
    char b248, b249, b24a, b24b;
    int v24c, v250, v254, v258;
    int pad_0x25c;
    char b260, b261, b262, b263;
    int a264;
    int pad_0x268;
    G623Rec *rec;                   // 26c

    char Setup(int *desc, int a2, G623Rec *a3);
    char Init(int *desc);
};

#pragma code_seg(".text$0065C6B0")
char G623Occupant::Setup(int *desc, int a2, G623Rec *a3)
{
    if (!DAT_00b46870)
    {
        DAT_00b46870 = true;
        FUN_0065ae80();
        if (!DAT_00b45250)
            FUN_0061c690();
    }
    if (!sub.IsReady())
    {
        a264 = a2;
        rec = a3;
        v24c = desc[1];
        v250 = desc[4];
        v254 = desc[7];
        v258 = desc[10];
        Init(desc);
        ac = 0;
        b0 = 0;
        c4 = 0.0f;
        c8 = 1.0f;
        dc = 1.0f;
        e0 = 1.0f;
        f4 = 1.0f;
        f8 = 0.0f;
        int pos[3];
        sub.GetPos(pos);
        DAT_00b43cec->Sample(pos[0], pos[2], &x23c, &y240);
        m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f; m[3][0] = 0.0f;
        m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f; m[3][1] = 0.0f;
        m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f; m[3][2] = 0.0f;
        m[0][3] = 0.0f; m[1][3] = 0.0f; m[2][3] = 0.0f; m[3][3] = 1.0f;
        b248 = 0;
        b249 = 0;
        b24a = 0;
        G623Key key;
        key.inst = 0;
        rec = GetRec();
        key.type = 0x7ab50e44;
        key.group = 0x891b0e1a;
        key.inst = rec->inst8c;
        G623Ref ref;
        ref.p = 0;
        G623Factory *fac = FUN_008793ec();
        if (fac)
            fac->Get(0x1ac0e11a, 0xfac0e219, &ref.p);
        ref.p->Load(&key, &res1b0);
        key.inst = rec->inst78;
        ref.p->Load(&key, &res178);
        z[0] = 0;
        z[1] = 0;
        z[2] = 0;
        z[3] = 0;
        z[4] = 0;
        z[5] = 0;
        for (int li = 0; li < 4; li++)
            lists[li].clear();
        n17c = 0;
        va.clear();
        vb.clear();
        vc.clear();
        vd.clear();
        b260 = 0;
        b261 = 0;
        GetBounds(r124, r130);
        int n = rec->n;
        std::vector<float> d(n);
        int i;
        for (i = 0; i < n; ++i)
        {
            G623Rec *r = rec;
            G623Pt *pa = &r->pts[r->ia[i]];
            G623Pt *pb = &r->pts[r->ib[i]];
            float dx = pa->x - pb->x;
            float dz = pa->z - pb->z;
            d[i] = (float)sqrt(dz * dz + dx * dx);
        }
        rec->w[0] = 1.0f;
        rec->v[4] = 1.0f;
        for (i = 1; i < n; ++i)
        {
            rec->w[i] = d[i] / (d[n - i] + d[i]);
            rec->v[n - 1 - i] = rec->w[i];
        }
        ref.Release();
    }
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0065C6B0
