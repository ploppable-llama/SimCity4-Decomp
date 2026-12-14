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
struct TSa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct TSb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct THold { TSb *p; void Release(); };
TSa *__cdecl RZGetFramework_T();
extern TSb *g_B207E0;
__forceinline TSb *GetAllocator()
{
    if (g_B207E0 == 0) {
        THold loc;
        loc.p = g_B207E0;
        TSa *s = RZGetFramework_T();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E0 = loc.p;
        loc.Release();
    }
    return g_B207E0;
}
struct TOcc {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void GetCell(int *x, int *z);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual int GetCapacity(unsigned type);
};
struct TLNode { TLNode *next, *prev; TOcc *obj; };
struct TList { TLNode *h; void Clear(); };
struct TCfg { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual float Get(); };
struct TCfgMgr { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual TCfg *Find(unsigned id, unsigned flags); };
struct TOccMgr {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void GetOccupants(TList *l, int filter);
};
extern TCfgMgr *g_B43D74;
extern TOccMgr *g_B43D8C;
char __cdecl GetPropU32(Holder_0070DE70 *h, unsigned id, int *out);
struct TNode { int color; TNode *parent; TNode *left; TNode *right; unsigned short key; Holder_0070DE70 *val; };
__forceinline void incp(TNode *&p) {
    TNode *n = p;
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        TNode *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    p = n;
}
struct TIter { TNode *_M_node; __forceinline void incr() { incp(_M_node); } };
struct TMap {
    TNode *_M_header;
    __forceinline TIter begin() { TIter r; r._M_node = _M_header->left; return r; }
    __forceinline TIter end() { TIter r; r._M_node = _M_header; return r; }
    __forceinline TIter find(const unsigned short &k) {
        TNode *y = _M_header;
        TNode *x = _M_header->parent;
        while (x != 0) {
            if (!(x->key < k)) { y = x; x = x->left; }
            else x = x->right;
        }
        if (y == _M_header || k < y->key)
            y = _M_header;
        TIter j; j._M_node = y;
        return j;
    }
};
struct TEnt { unsigned short a; unsigned short b; int w; };
struct TSide { TEnt *b; TEnt *e; TEnt *c; };
struct TRow { unsigned char *b; unsigned char *e; unsigned char *c; };
struct Traffic {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void SetCapacity(Holder_0070DE70 *o, int type, int v);
    virtual int HasType(Holder_0070DE70 *o, int type);
    char p4[0x48];
    TRow *cells;
    char p50[0x38];
    TSide sides[4];
    TMap map;
    int pbc, pc0;
    Holder_0070DE70 *defObj;
    char pc8[0xcc];
    int w;
    int h;
    char p19c[0x14];
    int counts[4];
    bool HasMapExit(int x, int z);
    void Run();
};
__forceinline TNode *MapFind(TNode *hd, const unsigned short &k)
{
    TNode *lb = hd;
    TNode *c = hd->parent;
    while (c) {
        if (!(c->key < k)) { lb = c; c = c->left; }
        else c = c->right;
    }
    if (lb == hd || k < lb->key)
        lb = hd;
    return lb;
}
#pragma code_seg(".text$00714E60")
void Traffic::Run()
{
    TList l;
    l.h = 0;
    TLNode *head = (TLNode *)GetAllocator()->Alloc(sizeof(TLNode));
    head->next = head;
    head->prev = head;
    l.h = head;
    TCfgMgr *cm = g_B43D74;
    unsigned cap[3];
    cap[0] = (int)cm->Find(0x2010, 0x10000)->Get();
    cap[1] = (int)cm->Find(0x2020, 0x10000)->Get();
    cap[2] = (int)cm->Find(0x2030, 0x10000)->Get();
    unsigned tot[3];
    tot[0] = 0; tot[1] = 0; tot[2] = 0;
    g_B43D8C->GetOccupants(&l, 0);
    TLNode *end = l.h;
    TLNode *n;
    for (n = end->next; n != end; n = n->next) {
        TOcc *o = n->obj;
        tot[0] += o->GetCapacity(0x2010);
        tot[1] += o->GetCapacity(0x2020);
        tot[2] += o->GetCapacity(0x2030);
    }
    for (n = l.h->next; n != end; n = n->next) {
        TOcc *o = n->obj;
        int ox, oz;
        o->GetCell(&ox, &oz);
        TIter mend = map.end();
        TIter it;
        for (it = map.begin(); it._M_node != mend._M_node; it.incr()) {
            Holder_0070DE70 *cand = it._M_node->val;
            int px, pz;
            if (GetPropU32(cand, 0x4a23576b, &px) && GetPropU32(cand, 0x4a23576c, &pz) && px == ox && pz == oz) {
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
            TEnt *en = &sides[side].b[i];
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
                TIter f = map.find(en->b);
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
    TLNode *hh = l.h;
    GetAllocator()->Free(hh);
}
#pragma code_seg()
// submitted: noratheexplora
// merge-into: src/game/cSC4TrafficSimulator/SUB11301925_0070DE70_MU.cpp
// merge-vas: 00714E60
