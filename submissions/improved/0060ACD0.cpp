#define GS4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define GS16(n) GS4(n##a) GS4(n##b) GS4(n##c) GS4(n##d)
extern "C" void* memset(void*, int, unsigned int);
extern "C" double fabs(double);
#pragma intrinsic(memset)
#pragma intrinsic(fabs)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct GIU {
    virtual bool QI(unsigned int id, void* out);
    virtual void AddRef();
    virtual void Release();
};
struct GIFw {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Get(unsigned int a, unsigned int b, void* out);
};
struct GIAlloc {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned int n);
    virtual void Free(void* p);
};
struct GARC { void* p; bool Dtor(); };
struct GNode { GNode* next; GNode* prev; GIU* data; };
struct GList { GNode* head; void Clear(); };
struct GObj : GIU { GObj* Init(unsigned int f); };
struct GIMgr : GIU {
    GS16(a) virtual void b0(); GS4(c) GS4(d) GS4(e)
    virtual bool Find(GIU** out, unsigned int x, unsigned int z, GObj* o);
    GS4(f) GS4(g)
    virtual void Collect(GList* l, int a, int b, unsigned int id, int c);
};
struct GICity { GS16(a) GS16(b) GS16(c) GS16(d) GS16(e) GS4(f) GS4(g) GS4(h) virtual void z(); virtual unsigned int W(); virtual unsigned int H(); };
struct GIB : GIU {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool Has(unsigned int f);
    virtual bool Is(unsigned int f);
    virtual void s10(); virtual void s11();
    virtual unsigned int Flags();
    GS16(a) GS4(b) GS4(c) virtual void c0();
    virtual unsigned int Get(unsigned int t);
    GS16(d) GS4(e)
    virtual void Loc(unsigned int* x, unsigned int* z);
};
struct GITerrain {
    GS4(a) GS4(b) GS4(c) virtual void s12(); virtual void s13();
    virtual float Alt(unsigned int x, unsigned int z);
    GS16(d) virtual void s31(); virtual void s32();
    virtual float Depth(unsigned int x, unsigned int z);
    GS16(e) GS16(f) GS4(g)
    virtual bool Flag(unsigned int x, unsigned int z);
};
struct GIP { GS16(a) GS4(b) virtual void s20(); virtual void s21(); virtual bool Is(int k); };
struct GIO { virtual void s0(); virtual void s1(); virtual void s2(); virtual GIP* P(); };
struct GIL { GS16(a) GS16(b) GS16(c) virtual GIO* O(); };
struct GILots { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual GIL* Lot(unsigned int x, unsigned int z, int k); };
struct GRow { char* b; char* e; char* c; };
struct GRows { GRow* b; };
struct GIQ2 { GS16(a) GS4(b) GS4(c) virtual void s24(); virtual GRows* Rows(); };
struct GIQ { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual GIQ2* Q(); };
struct GISurf : GIU {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    GS16(a) GS16(b) GS16(c)
    virtual float Height(float x, float z);
};
struct GCell { unsigned int v[4]; };
struct GRule { unsigned char c, b, a, d; };
struct GVert { float x, y, z; unsigned int tex; };
extern GIAlloc* DAT_00b207e4;
extern GIMgr* DAT_00b43d0c;
extern GICity* DAT_00b43cec;
extern GITerrain* DAT_00b43cf4;
extern GILots* DAT_00b43d08;
extern GIQ* DAT_00b43d14;
extern unsigned int DAT_00aa76b8[2];
extern unsigned int DAT_00aa7540[];
extern bool DAT_00aa7670[];
extern unsigned char DAT_00aa7680[];
extern unsigned char DAT_00aa7681[];
extern unsigned char DAT_00aa7682[];
extern unsigned char DAT_00aa7683[];
extern unsigned char DAT_00aa7638[];
extern unsigned char DAT_00aa7639[];
extern unsigned char DAT_00aa763a[];
extern unsigned char DAT_00aa763b[];
extern unsigned short DAT_00aa7620[4][3];
GIFw* FUN_008793ec();
void* FUN_005e55e0(unsigned int n);
void* FUN_0090cf54(unsigned int n);
void FUN_0090cf63(void* p);
inline GIAlloc* gGetAlloc() {
    if (DAT_00b207e4 == 0) {
        GARC r;
        r.p = 0;
        GIFw* f = FUN_008793ec();
        if (f != 0) f->Get(0x3ae4bea3, 0x3ae4beab, &r);
        DAT_00b207e4 = (GIAlloc*)r.p;
        r.Dtor();
    }
    return DAT_00b207e4;
}
__forceinline const unsigned int& gmaxu(const unsigned int& a, const unsigned int& b) { return a < b ? b : a; }
__forceinline const float& gmaxf(const float& a, const float& b) { return a < b ? b : a; }
__forceinline void gcons(GVert* p, const GVert& v) { if (p != 0) *p = v; }
__forceinline float gY(GITerrain* t, unsigned int px, unsigned int pz) {
    float d = t->Depth(px, pz);
    W_prmw<float> a;
    return t->Alt(px, pz) + ((a = (float)fabs(d)) + d) * 0.5f;
}
struct GQuadBuilder {
    char pad0[0xc];
    GVert* b; GVert* e; GVert* c;
    char pad18[5];
    unsigned int m20[20];
    unsigned int m48, m4c, m50, m54, m58;

    __forceinline void overflow(GVert* pos, const GVert& v) {
        unsigned int old = (unsigned int)(pos - b);
        unsigned int one = 1;
        unsigned int len = old + gmaxu(old, one);
        GVert* nb = len != 0 ? (GVert*)FUN_0090cf54(len * 16) : 0;
        GVert* p = nb;
        for (GVert* s = b; s != pos; ++s, ++p) gcons(p, *s);
        gcons(p, v);
        ++p;
        if (b != 0) FUN_0090cf63(b);
        b = nb;
        e = p;
        c = nb + len;
    }
    __forceinline void push_back(const GVert& v) {
        GVert* p = e;
        if (p != c) {
            gcons(p, v);
            ++e;
        } else {
            overflow(p, v);
        }
    }
    __forceinline void clear() {
        GVert* d = b;
        GVert* s = e;
        int n = (int)(e - s);
        if (n > 0) {
            do {
                *d = *s;
                ++s;
                ++d;
            } while (--n);
        }
        e = d;
    }
    void Build();
};
#pragma code_seg(".text$0060ACD0")
void GQuadBuilder::Build()
{
    unsigned int x, z;
    GList list;
    list.head = 0;
    GNode* node = (GNode*)gGetAlloc()->Alloc(0xc);
    node->next = node;
    node->prev = node;
    GIMgr* mgr = DAT_00b43d0c;
    list.head = node;
    void* mem = FUN_005e55e0(0x10);
    {
        GObj* obj = mem != 0 ? ((GObj*)mem)->Init(0x1f4f) : 0;
        if (obj != 0)
        {
            obj->AddRef();
        }
        mgr->Collect(&list, 0, 0, 0xc772bf98, -1);
        unsigned int w = DAT_00b43cec->W();
        unsigned int h = DAT_00b43cec->H();
        GCell* grid = (GCell*)FUN_0090cf54(0x100000);
        memset(grid, 0, 0x100000);
        GNode* head = list.head;
        for (GNode* it = head->next; it != head; it = it->next)
        {
            GIU* o = it->data;
            GIB* bld = 0;
            o->QI(0xa821ef94, &bld);
            o->Release();
            if (!bld->Is(0x1f4f))
            {
                if (bld == 0)
                {
                    continue;
                }
                bld->Release();
                continue;
            }
            bld->Loc(&x, &z);
            unsigned int c_15 = x;
            unsigned int* cell = grid[(c_15 << 8) + z].v;
            unsigned int mask = bld->Flags() & 0x1f4f;
            if (mask == 9)
            {
                unsigned int r = (bld->Get(0) & 0x7070707) + 0x7070707 & 0x8080808;
                if ((r & (r - 1)) == 0)
                {
                    r = (bld->Get(3) & 0x7070707) + 0x7070707 & 0x8080808;
                    if ((r & (r - 1)) == 0)
                    {
                        mask = 8;
                    }
                }
            }
            for (unsigned int i = 0; i < 9; i++)
            {
                unsigned int t = DAT_00aa76b8[i];
                if (DAT_00aa7540[t] & mask)
                {
                    unsigned int f = bld->Get(t);
                    if (f == 0)
                    {
                        if (bld->Has(0x100000))
                        {
                            continue;
                        }
                    }
                    else
                    {
                        if ((f & 0x4040404) == 0)
                        {
                            unsigned int a = ~(f + f) & f;
                            unsigned int hi = a & 0x2000200;
                            if (hi != 0x2000200)
                            {
                                a &= 0x20002;
                                if (a != 0x20002 && (hi == 0 || (f & 0xff00ff) != 0) && (a == 0 || (f & 0xff00ff00) != 0))
                                {
                                    if (f & 0xff)
                                    {
                                        cell[0] = ((z << 8) + c_15 << 8) + i + 1;
                                    }
                                    if (f & 0xff00)
                                    {
                                        cell[1] = ((z << 8) + c_15 << 8) + i + 1;
                                    }
                                    if (f & 0xff0000)
                                    {
                                        cell[2] = ((z << 8) + c_15 << 8) + i + 1;
                                    }
                                    if (f & 0xff000000)
                                    {
                                        cell[3] = ((z << 8) + c_15 << 8) + i + 1;
                                    }
                                    continue;
                                }
                            }
                        }
                    }
                    unsigned int val = ((z << 8) + c_15 << 8) + i + 1;
                    cell[3] = val;
                    cell[2] = val;
                    cell[1] = val;
                    cell[0] = val;
                }
            }
            if (bld != 0)
            {
                bld->Release();
            }
        }
        unsigned int zA[4];
        unsigned int zB[4];
        zA[1] = 0;
        zB[1] = 0;
        zA[2] = 0;
        zB[2] = 0;
        zA[0] = 0;
        zA[3] = 0;
        zB[0] = 0;
        zB[3] = 0;
        unsigned int* c[2];
        for (x = 0; x < w; ++x)
        {
            for (z = 0; z < h; z++)
            {
                GCell* c_166 = grid;
                c[0] = c_166[((x << 8) + z)].v;
                if (x != 0)
                {
                    c[1] = grid[((x << 8) + z) - 0x100].v;
                }
                else
                {
                    c[1] = zA;
                }
                for (unsigned int i = 0; i < 0x38; i += 4)
                {
                    unsigned int src = c[DAT_00aa7680[i]][DAT_00aa7681[i]];
                    int s = src & 0xff;
                    if (s > (int)(*(&c[DAT_00aa7682[i]][DAT_00aa7683[i]]) & 0xff) && DAT_00aa7670[s])
                    {
                        *(&c[DAT_00aa7682[i]][DAT_00aa7683[i]]) = src;
                    }
                }
            }
        }
        for (x = 0; x < w; x++)
        {
            for (z = 0; z < h; z++)
            {
                c[0] = grid[(x << 8) + z].v;
                if (z != 0)
                {
                    c[1] = c[0] - 4;
                }
                else
                {
                    c[1] = zB;
                }
                for (unsigned int i = 0; i < 0x38; i += 4)
                {
                    int s = c[DAT_00aa7638[i]][DAT_00aa7639[i]] & 0xff;
                    if (s > (int)(*(&c[DAT_00aa763a[i]][DAT_00aa763b[i]]) & 0xff) && DAT_00aa7670[s])
                    {
                        *(&c[DAT_00aa763a[i]][DAT_00aa763b[i]]) = c[DAT_00aa7638[i]][DAT_00aa7639[i]];
                    }
                }
            }
        }
        DAT_00b43d08 = DAT_00b43d08;
        GITerrain* t = DAT_00b43cf4;
        GRows* rows = DAT_00b43d14->Q()->Rows();
        clear();
        for (x = 0; x < w; x++)
        {
            for (z = 0; z < h; z++)
            {
                unsigned int* cell = grid[(x << 8) + z].v;
                GVert v[5];
                *(unsigned int*)&v[0].x = 0;
                memset(&v[0].y, 0, 0x4c);
                if (cell[0] == 0 && cell[1] == 0 && cell[2] == 0 && cell[3] == 0)
                {
                    unsigned int tex;
                    switch ((signed char)(rows->b[x].b)[z])
                    {
                        case 0:
                        continue;
                        case 11:
                        tex = m48;
                        break;
                        case 12:
                        {
                            GIL* l = DAT_00b43d08->Lot(x, z, 0);
                            if (l != 0)
                            {
                                GIO* oo = l->O();
                                if ((oo != 0) && (!oo->P()->Is(0x1509)))
                                {
                                    continue;
                                }
                            }
                            tex = m4c;
                            break;
                        }
                        case 15:
                        {
                            GIL* l = DAT_00b43d08->Lot(x, z, 0);
                            if (l != 0)
                            {
                                GIO* oo = l->O();
                                if (oo != 0)
                                {
                                    GIP* p = oo->P();
                                    if (p->Is(0x1006))
                                    {
                                        tex = m50;
                                        break;
                                    }
                                    if (p->Is(0x1300))
                                    {
                                        tex = m54;
                                        break;
                                    }
                                }
                            }
                        }
                        default:
                        tex = m58;
                        break;
                    }
                    if (tex == 0)
                    {
                        continue;
                    }
                    v[0].x = (float)(x << 4);
                    v[0].z = (float)(z << 4);
                    v[0].y = gY(t, x, z);
                    v[1].z = v[0].z;
                    v[1].x = v[0].x + 16.0f;
                    v[1].y = gY(t, x + 1, z);
                    v[2].x = v[1].x;
                    v[2].z = v[0].z + 16.0f;
                    v[2].y = gY(t, x + 1, z + 1);
                    v[3].z = v[2].z;
                    v[3].x = v[0].x;
                    v[3].y = gY(t, x, z + 1);
                    v[0].tex = tex;
                    v[1].tex = tex;
                    v[2].tex = tex;
                    v[3].tex = tex;
                    push_back(v[0]);
                    push_back(v[2]);
                    push_back(v[1]);
                    push_back(v[0]);
                    push_back(v[3]);
                    push_back(v[2]);
                }
                else
                {
                    v[0].x = (float)(x << 4);
                    v[0].z = (float)(z << 4);
                    v[0].y = gY(t, x, z);
                    v[1].z = v[0].z;
                    v[1].x = v[0].x + 16.0f;
                    v[1].y = gY(t, x + 1, z);
                    v[2].x = v[1].x;
                    v[2].z = v[0].z + 16.0f;
                    v[2].y = gY(t, x + 1, z + 1);
                    v[3].x = v[0].x;
                    v[3].z = v[2].z;
                    v[3].y = gY(t, x, z + 1);
                    v[4].x = v[0].x + 8.0f;
                    v[4].z = v[0].z + 8.0f;
                    if (t->Flag(x, z))
                    {
                        v[4].y = (v[3].y + v[1].y) * 0.5f;
                    }
                    else
                    {
                        v[4].y = (v[2].y + v[0].y) * 0.5f;
                    }
                    for (int i = 0; i < 4; i++)
                    {
                        unsigned int cv = cell[i];
                        unsigned int tx = cv & 0xff;
                        if (tx != 0)
                        {
                            GIU* pa = 0;
                            if (mgr->Find(&pa, (cv >> 8) & 0xff, cv >> 16, obj))
                            {
                                GISurf* s = 0;
                                pa->QI(0xa821ef94, &s);
                                const unsigned short* tp = DAT_00aa7620[i];
                                for (int j = 3; j != 0; --j, ++tp)
                                {
                                    GVert& src = v[*tp];
                                    src.tex = m20[tx];
                                    push_back(src);
                                    GVert* bk = e - 1;
                                    bk->y = gmaxf(bk->y, (s->Height(bk->x, bk->z)));
                                }
                                if (s != 0)
                                {
                                    s->Release();
                                }
                            }
                            if (pa != 0)
                            {
                                pa->Release();
                            }
                        }
                    }
                }
            }
        }
        if (grid != 0)
        {
            FUN_0090cf63(grid);
        }
        if (obj != 0)
        {
            obj->Release();
        }
    }
    list.Clear();
    GNode* c_25 = list.head;
    gGetAlloc()->Free(c_25);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: per-corner surface loop decremented the vertex vector end after every push_back (e = e - 1), so the 3 triangle vertices overwrote each other; original only reads back(). It also released the queried surface before calling Height on it and never released the Find result; original releases s after the loop and pa after the if. Volatile grid/list-head copies removed
// improves: 0060ACD0
