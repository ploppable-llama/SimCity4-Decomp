//@@block 0065C6B0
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

struct G623Key { int type, group, inst; };

struct G623Loader { V4 V1 V1 virtual void Load(G623Key* key, void* out); };
struct G623Factory { V4 V1 virtual void Get(int a, int b, G623Loader** out); };
G623Factory* FUN_008793ec();

struct G623Ref {
    G623Loader* p;
    void Release(); int _pad_prm[2]; };

struct G623Elem {
    int a, b, c, d, e, f;
    inline G623Elem& operator=(const G623Elem& o) {
        a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f;
        return *this;
    }
};

__forceinline G623Elem* G623Copy(G623Elem* first, G623Elem* last, G623Elem* out) {
    for (int n = last - first; n > 0; --n) {
        *out = *first;
        ++out;
        ++first;
    }
    return out;
}

struct G623Vec {
    G623Elem* begin_;
    G623Elem* end_;
    G623Elem* cap_;
    __forceinline void erase(G623Elem* first, G623Elem* last) {
        end_ = G623Copy(last, end_, first);
    }
    __forceinline void clear() { erase(begin_, end_); }
};

struct G623Pt { float x, y, z; int r[3]; };

struct G623Rec {
    char p0[0x38];
    G623Pt* pts;      // 38
    int* ia;          // 3c
    int p40;
    int* ib;          // 44
    float* w;         // 48
    char p4c[0x5c - 0x4c];
    float* v;         // 5c
    int p60;
    int n;            // 64
    char p68[0x78 - 0x68];
    int inst78;       // 78
    char p7c[0x8c - 0x7c];
    int inst8c;       // 8c
};

struct G623Sub {
    V4 V1 virtual bool IsReady();   // 5
    V1 V1 virtual void GetPos(int* out); // 8
    void* pad_;
};

struct G623Terrain {
    V64 V16 V4 V4 V4 V1 V1 V1
    virtual void Sample(int x, int z, float* a, float* b); // 95
};
extern G623Terrain* DAT_00b43cec;

struct G623Occupant {
    V64 V16
    virtual void GetBounds(void* a, void* b);   // 80
    V16 V4
    virtual G623Rec* GetRec();                  // 101

    char Setup(int* a1, int a2, G623Rec* a3);
    char Init(int* a1);
};

struct G623Self : G623Occupant {
    G623Sub sub;           // 4
    char p0[0xac - 0x0c];
    int ac; int b0;
    char p1[0xc4 - 0xb4];
    int c4; int c8;
    char p2[0xdc - 0xcc];
    int dc, e0;
    char p3[0xf4 - 0xe4];
    int f4, f8;
    char p4[0x124 - 0xfc];
    char r124[0x0c];
    char r130[0x178 - 0x130];
    int res178;
    int n17c;
    G623Vec lists[4];      // 180
    int res1b0;
    G623Vec va;            // 1b4
    G623Vec vb;            // 1c0
    int z[6];              // 1cc
    G623Vec vc;            // 1e4
    G623Vec vd;            // 1f0
    float m[4][4];         // 1fc
    float x23c, y240;
    int p244;
    char b248, b249, b24a, b24b;
    int v24c, v250, v254, v258;
    unsigned p25c;
    char b260, b261, b262, b263;
    long a264;
    int p268;
    G623Rec* rec;          // 26c
};

#pragma code_seg(".text$0065C6B0")
char G623Occupant::Setup(int* a1, int a2, G623Rec* a3)
{
    G623Ref ref;
    float dx;
    G623Self* s = (G623Self*)this;
    if (!DAT_00b46870)
    {
        DAT_00b46870 = true;
        FUN_0065ae80();
        if (DAT_00b45250 == 0)
        {
            FUN_0061c690();
        }
    }
    if (!s->sub.IsReady())
    {
        s->a264 = a2;
        s->rec = a3;
        s->v24c = a1[1];
        s->v250 = a1[4];
        s->v254 = a1[7];
        s->v258 = a1[10];
        Init(a1);
        s->ac = 0;
        s->b0 = 0;
        s->c4 = 0;
        s->c8 = 0x3f800000;
        s->dc = 0x3f800000;
        s->e0 = 0x3f800000;
        s->f4 = 0x3f800000;
        s->f8 = 0;
        int pos[3];
        s->sub.GetPos(pos);
        float* a_105 = &s->x23c;
        DAT_00b43cec->Sample(pos[0], pos[2], a_105, &s->y240);
        *(int*)&s->m[0][0] = 0x3f800000;
        *(int*)&s->m[1][0] = 0;
        *(int*)&s->m[2][0] = 0;
        *(int*)&s->m[3][0] = 0;
        *(int*)&s->m[0][1] = 0;
        *(int*)&s->m[1][1] = 0x3f800000;
        *(int*)&s->m[0][2] = 0;
        *(int*)&s->m[2][1] = 0;
        *(int*)&s->m[3][1] = 0;
        *(int*)&s->m[1][2] = 0;
        *(int*)&s->m[2][2] = 0x3f800000;
        *(int*)&s->m[3][2] = 0;
        *(int*)&s->m[0][3] = 0;
        *(int*)&s->m[1][3] = 0;
        *(int*)&s->m[2][3] = 0;
        *(int*)&s->m[3][3] = 0x3f800000;
        s->b248 = 0;
        s->b249 = 0;
        s->b24a = 0;
        G623Rec* rec = GetRec();
        G623Key key;
        key.inst = 0;
        s->rec = rec;
        key.type = 0x7ab50e44;
        key.group = 0x891b0e1a;
        key.inst = rec->inst8c;
        ref.p = 0;
        G623Factory* fac = FUN_008793ec();
        if (fac)
        {
            fac->Get(0x1ac0e11a, 0xfac0e219, &ref.p);
        }
        ref.p->Load(&key, &s->res1b0);
        key.inst = s->rec->inst78;
        ref.p->Load(&key, &s->res178);
        s->z[1] = 0;
        s->z[0] = 0;
        s->z[2] = 0;
        s->z[3] = 0;
        s->z[4] = 0;
        s->z[5] = 0;
        if (4)
        {
            if (4)
            {
                G623Vec* fp_148 = s->lists;
                int li = 0;
                do
                {
                    fp_148->clear();
                    li++;
                    fp_148++;
                }
                while (li < 4);
            }
        }
        s->n17c = 0;
        s->va.clear();
        s->vb.clear();
        s->vc.clear();
        s->vd.clear();
        s->b260 = 0;
        s->b261 = 0;
        void* a_270 = s->r124;
        int n = s->rec->n;
        GetBounds(a_270, s->r130);
        float* d = s->rec->n ? (float*)::operator new(n * 4) : 0;
        for (unsigned zi = 0; zi < (unsigned)n; ++zi)
        {
            ((int*)d)[zi] = 0;
        }
        int i;
        for (i = 0; i < n; ++i)
        {
            G623Rec* r = s->rec;
            G623Pt* pa = &r->pts[r->ia[i]];
            int* c_238 = r->ib;
            G623Pt* pb = &r->pts[c_238[i]];
            dx = pa->x - pb->x;
            float dz = pa->z - pb->z;
            d[i] = (float)sqrt(dz * dz + dx * dx);
        }
        *(int*)&s->rec->w[0] = 0x3f800000;
        *(int*)&s->rec->v[4] = 0x3f800000;
        int i_s1;
        for (i_s1 = 1; i_s1 < n; ++i_s1)
        {
            float* c_79 = d;
            s->rec->w[i_s1] = c_79[i_s1] / (c_79[n - i_s1] + c_79[i_s1]);
            *(int*)&s->rec->v[n - 1 - i_s1] = *(int*)&s->rec->w[i_s1];
        }
        if (d)
        {
            ::operator delete(d);
        }
        ref.Release();
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: both resource Loads passed an uninitialised key_s1 instead of the {0x7ab50e44, 0x891b0e1a, inst8c} key (second with inst78); fields +0xac/+0xb0/+0xc4 were never zeroed and the 1.0f meant for +0xc8 went to +0xc4 (c4/c8 swapped in the struct); vd was cleared through a copy (c_242) so the member stayed untouched; the +0x260/+0x261 byte resets before GetBounds were missing; volatile and Z_prmz removed
// improves: 0065C6B0
