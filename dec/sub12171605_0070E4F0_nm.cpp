#include <string.h>
typedef unsigned int u32_0070DE70;
#define V4_0070DE70(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16_0070DE70(n) V4_0070DE70(n##a) V4_0070DE70(n##b) V4_0070DE70(n##c) V4_0070DE70(n##d)
struct SubF_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual int Kind();
  V16_0070DE70(a) V16_0070DE70(b) V16_0070DE70(c) V16_0070DE70(d) V16_0070DE70(e) V4_0070DE70(g) V4_0070DE70(h) virtual void p92_0070DE70(); virtual void p93_0070DE70(); virtual void p94_0070DE70(); virtual void p95_0070DE70(); virtual void p96_0070DE70(); virtual void p97_0070DE70();
  virtual void Set188(unsigned short *v, int n); virtual unsigned short *A18c(); virtual void p100_0070DE70(); virtual void p101_0070DE70(); virtual void Set198(u32_0070DE70 *v, int n); virtual u32_0070DE70 *A19c(); };
struct Item_0070DE70 { virtual void p0_0070DE70(); virtual void AddRef(); virtual void Release(); virtual void p3_0070DE70(); virtual void SetID(u32_0070DE70); virtual SubF_0070DE70 *Sub(); Item_0070DE70 *Init(int); };
struct Holder_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual void p3_0070DE70(); virtual void p4_0070DE70(); virtual void p5_0070DE70(); virtual void p6_0070DE70(); virtual void p7_0070DE70(); virtual void p8_0070DE70(); virtual Item_0070DE70 *Get(u32_0070DE70 id);
  virtual void p10_0070DE70(); virtual void p11_0070DE70(); virtual void p12_0070DE70(); virtual void p13_0070DE70(); virtual void p14_0070DE70(); virtual void Add(Item_0070DE70 *, int); };
void *__cdecl Alloc_005fd840_0070DE70(unsigned);
#pragma code_seg(".text$0070DE70")
static void __declspec(noinline) SetVal(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    Item_0070DE70 *it = h->Get(0x8a0b4100);
    if (it == 0) {
        void *mem = Alloc_005fd840_0070DE70(0x1c);
        if (mem) it = ((Item_0070DE70 *)mem)->Init(0); else it = 0;
        it->AddRef();
        SubF_0070DE70 *s0 = it->Sub();
        unsigned short init[12];
        memset(init, 0, sizeof(init));
        s0->Set188(init, 12);
        it->SetID(0x8a0b4100);
        h->Add(it, 0);
        it->Release();
    }
    SubF_0070DE70 *s = it->Sub();
    if (s->Kind() == 0x8004) {
        unsigned short *a = s->A18c();
        if (val < 0xffff) { a[idx] = (unsigned short)val; return; }
        u32_0070DE70 b[12];
        for (int i = 0; i < 12; i++) b[i] = a[i];
        s->Set198(b, 12);
    }
    s->A19c()[idx] = val;
}
#pragma code_seg()
#pragma code_seg(".text$0070DF70")
void __stdcall F0070DF70_0070DE70(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    SetVal(h, idx, val);
}
#pragma code_seg()
// submitted: wave3-b; model claude-opus-5-5

#pragma code_seg()
#pragma code_seg()
struct TSa_00714E60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct TSb_00714E60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct THold_00714E60 { TSb_00714E60 *p; void Release(); };
TSa_00714E60 *__cdecl RZGetFramework_T_00714E60();
extern TSb_00714E60 *g_B207E0_00714E60;
__forceinline TSb_00714E60 *GetAllocator_00714E60()
{
    if (g_B207E0_00714E60 == 0) {
        THold_00714E60 loc;
        loc.p = g_B207E0_00714E60;
        TSa_00714E60 *s = RZGetFramework_T_00714E60();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E0_00714E60 = loc.p;
        loc.Release();
    }
    return g_B207E0_00714E60;
}
struct TOcc_00714E60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void GetCell(int *x, int *z);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual int GetCapacity(unsigned type);
};
struct TLNode_00714E60 { TLNode_00714E60 *next, *prev; TOcc_00714E60 *obj; };
struct TList_00714E60 { TLNode_00714E60 *h; void Clear(); };
struct TCfg_00714E60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual float Get(); };
struct TCfgMgr_00714E60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual TCfg_00714E60 *Find(unsigned id, unsigned flags); };
struct TOccMgr_00714E60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void GetOccupants(TList_00714E60 *l, int filter);
};
extern TCfgMgr_00714E60 *g_B43D74_00714E60;
extern TOccMgr_00714E60 *g_B43D8C_00714E60;
char __cdecl GetPropU32_00714E60(Holder_0070DE70 *h, unsigned id, int *out);
struct TNode_00714E60 { int color; TNode_00714E60 *parent; TNode_00714E60 *left; TNode_00714E60 *right; unsigned short key; Holder_0070DE70 *val; };
__forceinline void incp_00714E60(TNode_00714E60 *&p) {
    TNode_00714E60 *n = p;
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        TNode_00714E60 *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    p = n;
}
struct TIter_00714E60 { TNode_00714E60 *_M_node; __forceinline void incr() { incp_00714E60(_M_node); } };
struct TMap_00714E60 {
    TNode_00714E60 *_M_header;
    __forceinline TIter_00714E60 begin() { TIter_00714E60 r; r._M_node = _M_header->left; return r; }
    __forceinline TIter_00714E60 end() { TIter_00714E60 r; r._M_node = _M_header; return r; }
    __forceinline TIter_00714E60 find(const unsigned short &k) {
        TNode_00714E60 *y = _M_header;
        TNode_00714E60 *x = _M_header->parent;
        while (x != 0) {
            if (!(x->key < k)) { y = x; x = x->left; }
            else x = x->right;
        }
        if (y == _M_header || k < y->key)
            y = _M_header;
        TIter_00714E60 j; j._M_node = y;
        return j;
    }
};
struct TEnt_00714E60 { unsigned short a; unsigned short b; int w; };
struct TSide_00714E60 { TEnt_00714E60 *b; TEnt_00714E60 *e; TEnt_00714E60 *c; };
struct TRow_00714E60 { unsigned char *b; unsigned char *e; unsigned char *c; };
struct Traffic_00714E60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void SetCapacity(Holder_0070DE70 *o, int type, int v);
    virtual int HasType(Holder_0070DE70 *o, int type);
    char pad_u1[0x48];
    TRow_00714E60 *cells;
    char pad_0x50[0x38];
    TSide_00714E60 sides[4];
    TMap_00714E60 map;
    int pbc, pc0;
    Holder_0070DE70 *defObj;
    char pad_0xc8[0xcc];
    int w;
    int h;
    char pad_0x19c[0x14];
    int counts[4];
    bool HasMapExit(int x, int z);
    void Run();
};
__forceinline TNode_00714E60 *MapFind_00714E60(TNode_00714E60 *hd, const unsigned short &k)
{
    TNode_00714E60 *lb = hd;
    TNode_00714E60 *c = hd->parent;
    while (c) {
        if (!(c->key < k)) { lb = c; c = c->left; }
        else c = c->right;
    }
    if (lb == hd || k < lb->key)
        lb = hd;
    return lb;
}
#pragma code_seg(".text$00714E60")
void Traffic_00714E60::Run()
{
    TList_00714E60 l;
    l.h = 0;
    TLNode_00714E60 *head = (TLNode_00714E60 *)GetAllocator_00714E60()->Alloc(sizeof(TLNode_00714E60));
    head->next = head;
    head->prev = head;
    l.h = head;
    TCfgMgr_00714E60 *cm = g_B43D74_00714E60;
    unsigned cap[3];
    cap[0] = (int)cm->Find(0x2010, 0x10000)->Get();
    cap[1] = (int)cm->Find(0x2020, 0x10000)->Get();
    cap[2] = (int)cm->Find(0x2030, 0x10000)->Get();
    unsigned tot[3];
    tot[0] = 0; tot[1] = 0; tot[2] = 0;
    g_B43D8C_00714E60->GetOccupants(&l, 0);
    TLNode_00714E60 *end = l.h;
    TLNode_00714E60 *n;
    for (n = end->next; n != end; n = n->next) {
        TOcc_00714E60 *o = n->obj;
        tot[0] += o->GetCapacity(0x2010);
        tot[1] += o->GetCapacity(0x2020);
        tot[2] += o->GetCapacity(0x2030);
    }
    for (n = l.h->next; n != end; n = n->next) {
        TOcc_00714E60 *o = n->obj;
        int ox, oz;
        o->GetCell(&ox, &oz);
        TIter_00714E60 mend = map.end();
        TIter_00714E60 it;
        for (it = map.begin(); it._M_node != mend._M_node; it.incr()) {
            Holder_0070DE70 *cand = it._M_node->val;
            int px, pz;
            if (GetPropU32_00714E60(cand, 0x4a23576b, &px) && GetPropU32_00714E60(cand, 0x4a23576c, &pz) && px == ox && pz == oz) {
                if (cand) {
                    double r0 = (double)o->GetCapacity(0x2010) / (double)tot[0];
                    int v0 = (int)(r0 * (double)cap[0]);
                    SetCapacity(cand, 0, v0);
                    SetVal(cand, 4, 0);
                    double r1 = (double)o->GetCapacity(0x2020) / (double)tot[1];
                    int v1 = (int)(r1 * (double)cap[1]);
                    SetCapacity(cand, 1, v1);
                    SetVal(cand, 5, 0);
                    double r2 = (double)o->GetCapacity(0x2030) / (double)tot[2];
                    int v2 = (int)(r2 * (double)cap[2]);
                    SetCapacity(cand, 2, v2);
                    SetVal(cand, 6, 0);
                    SetCapacity(cand, 3, -1);
                    SetVal(cand, 7, 0);
                }
                break;
            }
        }
    }
    SetVal(defObj, 7, 0);
    int x, y;
    for (int side = 0; side < 4; side++) {
        for (int i = 0; i < w; i++) {
            TEnt_00714E60 *en = &sides[side].b[i];
            if (en->a == 0)
                continue;
            switch (side) {
            case 0: x = -1; y = i; break;
            case 1: x = i; y = -1; break;
            case 2: x = w + 1; y = i; break;
            case 3: x = i; y = h + 1; break;
            }
            if (!HasMapExit(x, y))
                continue;
            Holder_0070DE70 *tgt;
            if (en->b != 0) {
                TIter_00714E60 f = map.find(en->b);
                if (f._M_node != map.end()._M_node)
                    tgt = f._M_node->val;
                else {
                    en->b = 0;
                    tgt = defObj;
                }
            } else {
                tgt = defObj;
            }
            int j;
            int *cnt;
            for (j = 0, cnt = counts; j < 4; j++, cnt++) {
                if (HasType(tgt, j)) {
                    cells[x + 1].b[y + 1] |= (unsigned char)(1 << j);
                    ++*cnt;
                }
            }
        }
    }
    l.Clear();
    TLNode_00714E60 *hh = l.h;
    GetAllocator_00714E60()->Free(hh);
}
#pragma code_seg()
// submitted: noratheexplora
// merge-into: src/game/cSC4TrafficSimulator/SUB11301925_0070DE70_MU.cpp
// merge-vas: 00714E60

struct Stat_0070E4F0 {
    unsigned step;
    int ctr;
    __forceinline Stat_0070E4F0() : step(0x400), ctr(0) {}
    __forceinline void Adjust(int n) {
        if (n) {
            if (n > 20) {
                if (++ctr >= 16) {
                    ctr = 0;
                    if (step > 1) step >>= 1;
                }
            } else if (n < 5) {
                if (--ctr <= -4) {
                    ctr = 0;
                    if (step < 0x400) step += step;
                }
            }
        }
    }
};
struct Limit_0070E4F0 { int a, b; };
struct Timer_0070E4F0 {
    int a, b;
    unsigned count;
    unsigned step;
    bool expired;
    Stat_0070E4F0 *stat;
    bool Expired();
    bool TimeUp(unsigned &c) { count += step; c = count; return (c & 0x3ff) == 0 && Expired(); }
};
struct Iter_0070E4F0 { char state; int x, y, step, xmin, pad_0x14, xmax, ymax; };
struct Cell_0070E4F0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual Holder_0070DE70 *Occupant(); };
struct Grid_0070E4F0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual Cell_0070E4F0 *At(int x, int y, int layer); };
extern Grid_0070E4F0 *DAT_00b43d08;
#define V4E(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Sim_0070E4F0 {
    V4E(a) V4E(b) V4E(c) V4E(d) V4E(e) virtual int Eval(Holder_0070DE70 *o, int k);
    char pad_0x4[0x1bc];
    int totals[3];
    char pad_0x1cc[0x818 - 0x1cc];
    Iter_0070E4F0 *iter;
    bool Run(const Limit_0070E4F0 *lim);
};
#pragma code_seg(".text$0070E4F0")
bool Sim_0070E4F0::Run(const Limit_0070E4F0 *lim)
{
    static Stat_0070E4F0 s;
    Timer_0070E4F0 t;
    t.a = lim->a;
    t.b = lim->b;
    t.step = s.step;
    t.expired = false;
    t.stat = &s;
    t.count = 0;
    Grid_0070E4F0 *grid = DAT_00b43d08;
    unsigned count;
    while (!t.TimeUp(count)) {
        Iter_0070E4F0 *it = iter;
        if (it->state == 2)
            goto done;
        if (it->state == 0) {
            it->state = 1;
        } else {
            it->x += it->step;
            if (it->x > it->xmax) {
                it->x = it->xmin;
                it->y += it->step;
                if (it->y > it->ymax) {
                    it->state = 2;
                    goto done;
                }
            }
        }
        int x = it->x, y = it->y;
        Cell_0070E4F0 *cell = grid->At(x, y, 1);
        if (!cell)
            continue;
        Holder_0070DE70 *o = cell->Occupant();
        if (!o)
            continue;
        for (int k = 0; k < 4; k++) {
            u32_0070DE70 val;
            Item_0070DE70 *item = o->Get(0x8a0b4100);
            if (!item) {
                val = 0;
            } else {
                SubF_0070DE70 *sub = item->Sub();
                if (sub->Kind() == 0x8004)
                    val = sub->A18c()[k + 4];
                else
                    val = sub->A19c()[k + 4];
            }
            SetVal(o, k + 8, val);
            SetVal(o, k + 4, 0);
        }
        for (int k = 0; k < 3; k++)
            totals[k] += Eval(o, k);
    }
    s.Adjust(count >> 10);
    return false;
done:
    s.Adjust(count >> 10);
    return true;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0070E4F0
// needs-merge-with: src/game/cSC4TrafficSimulator/SUB11301925_0070DE70_MU.cpp
