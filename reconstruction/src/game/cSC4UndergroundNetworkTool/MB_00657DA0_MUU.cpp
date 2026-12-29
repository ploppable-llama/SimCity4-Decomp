//@@block 00657DA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct UN7Ref_00657DA0_00657DA0 { V1 V1 virtual void Release(); };
struct UN7P_00657DA0_00657DA0 { float lo, hi; };
struct UN7Q_00657DA0_00657DA0 { float a, b; };
struct UN7Cell_00657DA0_00657DA0 { int x; int z; unsigned int flags; UN7Ref_00657DA0_00657DA0* ref; unsigned char m10; char pad_0x11[3]; int m14;
    char pad_0x18[0x51 - 0x18]; unsigned char m51, m52, m53, m54, m55, m56; char p57;
    float a[4]; UN7P_00657DA0_00657DA0 p[4]; UN7Q_00657DA0_00657DA0 q[4]; int idx[5];
    void FUN_00647850();
    UN7Cell_00657DA0_00657DA0* FUN_00632d50(const UN7Cell_00657DA0_00657DA0&); };
struct UN7Cache_00657DA0_00657DA0 { int d; UN7Cell_00657DA0_00657DA0* FUN_00647e10(unsigned int); };
struct UN7Terr_00657DA0_00657DA0 { V4 V4 V4 virtual float H(int); };
struct UN7Rng_00657DA0_00657DA0 { unsigned int lo, hi; int type; };
struct UN7Pt_00657DA0_00657DA0 { int x, z; };
extern unsigned int DAT_00aaa8fc_00657DA0_00657DA0[];
__forceinline const float& UN7min_00657DA0_00657DA0(const float& a, const float& b) { return b < a ? b : a; }
struct UN7Tool_00657DA0_00657DA0 {
    char a0[0x1c]; UN7Cache_00657DA0_00657DA0 cache; char a20[0x24]; UN7Terr_00657DA0_00657DA0* terr; char a48[0xc]; UN7Rng_00657DA0_00657DA0* rngs; char a58[8];
    UN7Pt_00657DA0_00657DA0* pts; char a64[0x14]; int nr; char a7c[0x248 - 0x7c]; int w; char a24c[0x2a4 - 0x24c]; float f2a4;
    char a2a8[0x2c4 - 0x2a8]; float f2c4; char a2c8[0x35c - 0x2c8]; int m35c; char a360[0xc]; float f36c;
    UN7Cell_00657DA0_00657DA0* FUN_00633220_00657DA0_00657DA0(unsigned int);
    void CreateCellInfosForCurrentPlacementTiles(int);
};
#pragma code_seg(".text$00657DA0")
void UN7Tool_00657DA0_00657DA0::CreateCellInfosForCurrentPlacementTiles(int)
{
    for (int i = 0; i < nr; ++i)
    {
        for (unsigned int j = rngs[i].lo; j <= rngs[i].hi; ++j)
        {
            UN7Pt_00657DA0_00657DA0* pt = &pts[j];
            int x = pt->x;
            int z = pt->z;
            unsigned int key = (z << 16) + x;
            UN7Cell_00657DA0_00657DA0* c = FUN_00633220_00657DA0_00657DA0(key);
            if (c)
            {
                c->flags |= DAT_00aaa8fc_00657DA0_00657DA0[m35c];
                c->m14 = i;
                c->m10 = 1;
                if (rngs[i].type)
                {
                    c->m53 = 1;
                }
                for (int k = 0; k < 4; ++k)
                {
                    float h = terr->H(c->idx[k]) - f36c;
                    c->p[k].lo = h - f2a4;
                    c->p[k].hi = h;
                    float m = UN7min_00657DA0_00657DA0(c->a[k], h);
                    c->q[k].b = m;
                    c->q[k].a = m;
                }
            }
            else
            {
                UN7Cell_00657DA0_00657DA0 ci;
                ci.FUN_00647850();
                ci.flags = DAT_00aaa8fc_00657DA0_00657DA0[m35c];
                int* tp = &rngs[i].type;
                ci.x = x;
                ci.m14 = i;
                ci.z = z;
                ci.m10 = 1;
                ci.m51 = 0;
                int* c_165 = tp;
                ci.m53 = *c_165 != 0;
                ci.m54 = 0;
                ci.m55 = *c_165 == 3;
                int ww = w;
                int i0 = ww * z + x;
                ci.idx[1] = ww + i0;
                ci.idx[0] = i0;
                ci.m56 = 0;
                ci.m52 = 0;
                ci.idx[2] = ci.idx[1] + 1;
                ci.idx[3] = i0 + 1;
                for (int k = 0; k < 4; ++k)
                {
                    UN7Terr_00657DA0_00657DA0* c_9 = terr;
                    float h = c_9->H(ci.idx[k]) - f36c;
                    ci.a[k] = h;
                    ci.p[k].lo = h - f2c4;
                    ci.p[k].hi = h;
                    ci.q[k].b = h;
                    ci.q[k].a = h;
                }
                cache.FUN_00647e10(key)->FUN_00632d50(ci);
                if (ci.ref)
                {
                    ci.ref->Release();
                }
            }
        }
    }
}
#pragma code_seg()
