//@@block 00609A00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Occ { V4 V4 virtual char f20(int); V16 V16 V16 V1 V4 V1 V1 V1 V1 V1 V1 V1 V1 V1 virtual void f11c(int*, int*); };
struct CI { char p0[8]; unsigned a8; Occ* occ; char p10[8]; int arr[14]; unsigned char b50; char b51; char b52; char b53; };
struct Pair { int v; int m; };
struct HN { HN* next; unsigned char key; char p5[1]; char t[2]; char pa[2]; Pair p[2]; char b1c; char b1d; char b1e; };
struct Ent { int x; int z; unsigned char key; };
struct Pt { int x; int z; };
struct Tool { CI* FUN_00633220(int); char pad[0x364]; int a364; };
struct Fac { V4 V1 virtual void f14(int, int, void*); };
struct SP { void* p; void FUN_00411870(); };
struct Alloc { V1 V1 V1 virtual void* fc(int); virtual void f10(void*); };
struct Filter { V1 virtual void f4(); virtual void f8(); Filter* FUN_0061f530(int); };
struct LL { void* node; void FUN_00413e60(); };
struct Grid { V16 V16 V1 V1 virtual char f88(int, int); };
struct Rel { V1 V1 virtual void f8(); };
struct DS { V16 V16 virtual char f80(Rel**, int, int, Filter*); };
struct PV { Z_prmz<Pt *> b; Z_prmz<Pt *> e; Z_prmz<Pt *> c; void FUN_007c61a0(Pt*, Pt*, char*, int, int); };
struct Sub { void* vt; unsigned count; char p8[8]; void** data; };
struct Res { char p0[0x10]; Sub s; };
struct Tree { char* hdr; int count; void FUN_004676a0(void*); };
struct V3 { int a; int b; int c; };
Fac* FUN_008793ec();
void* FUN_005e55e0(int);
void FUN_005e5620(void*);
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
int FUN_0061f7c0(PV*, Res**, V3*, Tree*, int);
extern Alloc* DAT_00b207e4;
extern unsigned char DAT_00aa752c[];
extern unsigned DAT_00aa74f8[];
extern Grid* DAT_00b43cf4;
extern DS* DAT_00b43d0c;
extern char DAT_00a86364;
__forceinline Alloc* gs()
{
    Alloc* s = DAT_00b207e4;
    if (!s) {
        SP p;
        p.p = 0;
        Fac* f = FUN_008793ec();
        if (f) f->f14(0x3ae4bea3, 0x3ae4beab, &p);
        DAT_00b207e4 = (Alloc*)p.p;
        p.FUN_00411870();
        s = DAT_00b207e4;
    }
    return s;
}
struct Rule {
    char p0[0x20]; Pt* pb; Pt* pe; char p30[0x12]; int a40; int a44; char b48; char p49[0x11];
    Ent* eb; Ent* ee; char p60[8]; HN** hb; HN** he; char p70[0x77]; char be8;
    int FUN_00609a00(int a, int b, Tool* tool);
};
#pragma code_seg(".text$00609A00")
int Rule::FUN_00609a00(int a, int b, Tool* tool)
{
    Grid* grid = DAT_00b43cf4;
    Ent* it = eb;
    Ent* ie = ee;
    Pt pt;
    Res *res;
    CI *ci;
    if (it != ie)
    {
        unsigned char dm = DAT_00aa752c[be8];
        do
        {
            unsigned char key = it->key;
            HN* n = hb[key % (unsigned)(he - hb)];
            if (n)
            {
                do
                {
                    if (n->key == key)
                    {
                        break;
                    }
                    n = n->next;
                }
                while (n);
            }
            if (!n->b1e)
            {
                ci = tool->FUN_00633220(((it->z + b) << 16) + (it->x + a));
                if (!ci)
                {
                    goto ret2;
                }
                if (n->b1d)
                {
                    char has;
                    Occ* c_203 = ci->occ;
                    if (c_203 && c_203->f20(0x100000))
                    {
                        has = 1;
                    }
                    else
                    {
                        has = 0;
                        if (!ci->b52)
                        {
                            goto chk53;
                        }
                    }
                    if (!b48)
                    {
                        goto ret1;
                    }
                    if (has)
                    {
                        int ox;
                        int oz;
                        ci->occ->f11c(&ox, &oz);
                        if (ox != a40 + a)
                        {
                            goto ret1;
                        }
                        if (oz != a44 + b)
                        {
                            goto ret1;
                        }
                    }
                    chk53:
                    if (ci->b53 && !ci->b52)
                    {
                        goto ret1;
                    }
                }
                {
                    long i = 0;
                    int saved = 0;
                    unsigned mask = 0;
                    Pair* pp = n->p;
                    do
                    {
                        i++;
                        char t = n->t[i];
                        if (t >= 0)
                        {
                            if (t == 10)
                            {
                                saved = pp->v;
                            }
                            unsigned bit = DAT_00aa74f8[t];
                            if (!(bit & ci->a8))
                            {
                                goto ret1;
                            }
                            mask |= bit;
                            if (pp->m & (ci->arr[t] ^ pp->v))
                            {
                                goto ret2;
                            }
                        }
                        pp++;
                    }
                    while (i < 2);
                    if (!n->b1c)
                    {
                        if ((ci->a8 & ~mask & 0x1fff))
                        {
                            goto ret1;
                        }
                    }
                    if ((mask & 0x400) && !n->b1d)
                    {
                        if ((unsigned char)((((saved & 0x3030303) + 0x3030303) & 0x4040404) * 0xc30c30u >> 24) & (ci->b50 ^ dm))
                        {
                            goto ret2;
                        }
                    }
                }
            }
            it++;
        }
        while (it != ie);
    }
    Pt* c_152 = pe;
    if (c_152 == pb)
    {
        return 0;
    }
    goto more;
    ret2:
    return 2;
    more:
    {
        LL l;
        Filter* f;
        char tag;
        Pt* p;
        Alloc* s = gs();
        Pt* pend;
        void* nd = s->fc(0xc);
        *(void**)nd = nd;
        ((void**)nd)[1] = nd;
        l.node = nd;
        {
            PV v;
            {
                DS* ds = DAT_00b43d0c;
                Rel* o;
                void* mem = FUN_005e55e0(0x10);
                if (mem)
                {
                    f = ((Filter*)mem)->FUN_0061f530(0x1f4f);
                }
                else
                {
                    goto nomem;
                }
                if (f)
                {
                    f->f4();
                }
                aftr:
                p = pb;
                pend = c_152;
                if (p != pend)
                {
                    do
                    {
                        int z = p->z + b;
                        {
                            int x = p->x + a;
                            if (grid->f88(x, z))
                            {
                                goto fail1;
                            }
                            o = 0;
                            if (ds->f80(&o, x, z, f))
                            {
                                goto fail2;
                            }
                            Pt* e = v.e;
                            pt.x = x;
                            pt.z = z;
                            if (e != v.c)
                            {
                                Pt *& pm_e = e;
                                if (pm_e)
                                {
                                    {
                                        pm_e->x = x;
                                        pm_e->z = z;
                                        e = v.e;
                                    }
                                }
                                v.e = e + 1;
                            }
                            else
                            {
                                if (0)
                                {
                                    nomem:
                                    goto aftr;
                                    f = 0;
                                }
                                v.FUN_007c61a0(e, &pt, &tag, 1, 1);
                            }
                        }
                        p++;
                    }
                    while (p != pend);
                }
                {
                    {
                        res = 0;
                        V3 v3;
                        Tree tr;
                        v3.a = 0;
                        v3.b = 0;
                        v3.c = 0;
                        tr.hdr = (char*)FUN_0090cf54(0x14);
                        tr.count = 0;
                        *tr.hdr = 0;
                        *(int*)(tr.hdr + 4) = 0;
                        *(char**)(tr.hdr + 8) = tr.hdr;
                        *(char**)(tr.hdr + 0xc) = tr.hdr;
                        int okb = FUN_0061f7c0(&v, &res, &v3, &tr, tool->a364);
                        Res* r0 = res;
                        if (r0)
                        {
                            Sub* ss = &r0->s;
                            ss->vt = &DAT_00a86364;
                            if (ss->data)
                            {
                                unsigned k;
                                for (k = 0; k < ss->count; k++)
                                {
                                    FUN_005e5620(ss->data[k]);
                                }
                                tool = (Tool*)(ss->data);
                                FUN_005e5620(tool);
                            }
                            FUN_005e5620(r0);
                        }
                        int rv = okb == 0;
                        if (tr.count)
                        {
                            tr.FUN_004676a0((*(void**)(tr.hdr + 4)));
                            *(char**)(tr.hdr + 8) = tr.hdr;
                            *(int*)(tr.hdr + 4) = 0;
                            *(char**)(tr.hdr + 0xc) = tr.hdr;
                            tr.count = 0;
                        }
                        if (tr.hdr)
                        {
                            FUN_0090cf63(tr.hdr);
                        }
                        if (v.b)
                        {
                            FUN_0090cf63(v.b);
                        }
                        if (f)
                        {
                            f->f8();
                        }
                        l.FUN_00413e60();
                        Alloc* s2 = gs();
                        s2->f10(nd);
                        return rv;
                    }
                    fail1:
                    if (v.b)
                    {
                        FUN_0090cf63(v.b);
                    }
                    if (f)
                    {
                        f->f8();
                    }
                    goto clean;
                    fail2:
                    o->f8();
                    if (v.b)
                    {
                        FUN_0090cf63(v.b);
                    }
                    if (f)
                    {
                        f->f8();
                    }
                    clean:
                    l.FUN_00413e60();
                    {
                        gs()->f10(nd);
                    }
                }
            }
        }
    }
    ret1:
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: occupant position getter is slot 71 (+0x11c, draft +0x118) and its ox was compared before the call filled it; push_back used a stale pt.z (set after the push); FUN_0061f7c0 got two uninitialised locals (v3_s1/tr_s1) instead of the zeroed v3/tr; the f80-failure path skipped o->Release, the vector free and the filter release; o=0 now before f80. Volatile removed
// improves: 00609A00
