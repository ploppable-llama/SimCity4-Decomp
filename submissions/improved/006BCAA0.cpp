//@@block 006BCAA0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct R_6BCAA0 { V1 V1 virtual void Release(); };
struct T_6BCAA0 { V16 V4 V4 V4 V1 virtual void f29(R_6BCAA0 *); };
struct CM_6BCAA0 {
    int vp;
    int d[4];
    CM_6BCAA0(int, int, bool *);
    void FUN_00441a60();
    __forceinline ~CM_6BCAA0() { vp = 0xa86364; FUN_00441a60(); }
};
struct Rg_6BCAA0 {
    int x0, z0, x1, z1;
    CM_6BCAA0 cm;
    __forceinline Rg_6BCAA0(int x, int z, bool *v) : x0(x), z0(z), x1(x), z1(z), cm(1, 1, v) {}
};
struct U_6BCAA0 { V4 V4 V1 V1 V1 virtual void f11(Rg_6BCAA0 *, int, int, int, int, int, int, int, int, int); };
struct Z_6BCAA0 { V16 V16 V1 V1 V1 virtual T_6BCAA0 *f35(); virtual U_6BCAA0 *f36(); };
struct G_6BCAA0 { int x0; int z0; int p[6]; unsigned **rows; };
struct S_6BCAA0 {
    char p0[0xc];
    G_6BCAA0 *g;
    char p1[0x20];
    char dirty;
    char p2[0x13];
    R_6BCAA0 *m44;
    char p3[0x14];
    Z_6BCAA0 *m5c;
    void FUN_006ba120(int, int);
    void FUN_006bc930(int, int);
    void FUN_006ba5c0(int, int);
    void FUN_006bcaa0(int x, int z, bool notify, bool full);
};
struct G_BitRef { unsigned* p; unsigned m; __forceinline G_BitRef(unsigned* w, unsigned b) : p(w + (b >> 5)), m(1 << (b & 0x1f)) {} __forceinline void clear() { *p &= ~m; } };
#pragma code_seg(".text$006BCAA0")
void S_6BCAA0::FUN_006bcaa0(int x, int z, bool notify, bool full)
{
    if (m44)
    {
        if (m5c)
        {
            T_6BCAA0 *t = m5c->f35();
            if (t)
            {
                t->f29(m44);
            }
        }
        R_6BCAA0 *r = m44;
        if (r)
        {
            m44 = 0;
            r->Release();
        }
    }
    if (full)
    {
        FUN_006ba120(x, z);
        FUN_006bc930(x, z);
    }
    G_6BCAA0 *gg = g;
    unsigned *row = gg->rows[x - gg->x0];
    unsigned dz = z - gg->z0;
    G_BitRef(row, dz).clear();
    FUN_006ba5c0(x, z);
    if (notify)
    {
        U_6BCAA0 *u = m5c->f36();
        full = true;
        Rg_6BCAA0 rg(x, z, &full);
        u->f11(&rg, 0, 1, 1, 0, 1, 0, 0, 0, 0);
    }
    dirty = 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads the cell-map rows pointer at +0x10 (orig [eax+0x20]), calls FUN_006ba5c0 before clearing the bit (orig clears first), reads an uninitialised u, and relies on volatile; clean rewrite (x/z register rotation left)
// improves: 006BCAA0
