//@@block 0072E6A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect { int x0, y0, x1, y1; };
struct CellMapBool {
    void* vt; unsigned w, h; int fc; unsigned** rows;
    CellMapBool(unsigned w_, unsigned h_, const char* init);
    void DestroyData();
    __forceinline ~CellMapBool() { vt = (void*)0xa86364; DestroyData(); }
};
struct BoolRegion {
    Rect r; CellMapBool m;
    __forceinline BoolRegion(const Rect& rc, const char* init) : m(rc.x1 - rc.x0 + 1, rc.y1 - rc.y0 + 1, init) { r = rc; }
    __forceinline bool Get(int x, int y) const
    {
        unsigned i = x - r.x0;
        unsigned j = y - r.y0;
        return i < m.w && j < m.h && (m.rows[i][j >> 5] & (1 << (j & 31))) != 0;
    }
    __forceinline void Set(int x, int y)
    {
        unsigned j = y - r.y0;
        m.rows[x - r.x0][j >> 5] |= 1 << (j & 31);
    }
};
struct RectIter {
    char state; int x; int y; int pad; Rect r;
    __forceinline RectIter(const Rect& rc)
    {
        r = rc;
        if (r.x1 < r.x0) r.x1 = r.x0;
        if (r.y1 < r.y0) r.y1 = r.y0;
        x = rc.x0;
        y = rc.y0;
        state = 0;
        if (x < r.x0 || y < r.y0 || x > r.x1 || y > r.y1) state = 2;
    }
    __forceinline bool Next()
    {
        if (state == 2) return false;
        if (state == 0)
        {
            state = 1;
        }
        else if (++x > r.x1)
        {
            x = r.x0;
            if (++y > r.y1)
            {
                state = 2;
                return false;
            }
        }
        return true;
    }
};
struct Msg {
    static void* operator new(unsigned n);
    Msg();
    virtual void s0(); virtual void AddRef(); virtual void Release(); virtual void s3(); virtual void s4();
    virtual void SetType(unsigned t);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void SetBool(int v);
    char pad[0x28];
};
struct Disp { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Post(Msg* m, int f); };
struct OccV {
    V4 V4 V4 V1 V1 virtual void GetBounds(Rect* r); V4 V4 virtual int GetType();
    V4 V1 V1 V1 virtual int GetKind();
};
struct Filt { V4 V4 V4 V1 virtual bool Want(int k); };
struct Rem { V16 V4 V4 virtual void Remove(OccV* o); };
struct Notif { V4 V1 V1 virtual void Notify(int, BoolRegion*, int, int, int, int, int, int, int, int, int); };
extern Notif* g_b43d00;
template <class T> struct Vec { T* b; T* e; T* c; };
struct Sim {
    V4 V4 virtual bool Test(int x, int y, int mask);
    Rem rem; char p8[0x18 - 8]; Disp* disp; char p1c[0x40 - 0x1c]; Filt* filt; char p44[0x54 - 0x44]; Vec<OccV*>* grid;
    char p58[0xa0 - 0x58]; int curKind;
    void Redraw(int x, int y, int w, int h, int t);
    void Clear(BoolRegion* map, bool mark);
};
#pragma code_seg(".text$0072E6A0")
void Sim::Clear(BoolRegion* map, bool mark)
{
    Msg* m = new Msg;
    m->AddRef();
    m->SetType(0x49d968c4);
    m->SetBool(1);
    disp->Post(m, 0);
    m->Release();
    RectIter it(map->r);
    char init = 0;
    bool dirty = false;
    BoolRegion done(map->r, &init);
    while (it.Next())
    {
        if (!map->Get(it.x, it.y))
        {
            continue;
        }
        OccV* o = grid[it.x].b[it.y];
        if (o)
        {
            Rect rc;
            o->GetBounds(&rc);
            int t = o->GetType();
            curKind = o->GetKind();
            if (filt->Want(curKind) || curKind == 0xb || curKind == 0xc)
            {
                rem.Remove(o);
                Redraw(rc.x0, rc.y0, rc.x1 - rc.x0 + 1, rc.y1 - rc.y0 + 1, t);
            }
            curKind = 0;
        }
        if (mark && Test(it.x, it.y, 0x808) && !Test(it.x, it.y, 0x1747))
        {
            done.Set(it.x, it.y);
            dirty = true;
        }
    }
    if (dirty)
    {
        g_b43d00->Notify(1, &done, 1, 1, 0, 0, 0, 0, 0, 0, 0);
    }
    m = new Msg;
    m->AddRef();
    m->SetType(0x49d968c4);
    m->SetBool(0);
    disp->Post(m, 0);
    m->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is raw Ghidra: it reads its map from an uninitialised stack slot, the mark step sits under 'if (c != 0) { if (c == 0) ... }' so it never runs, it passes unaff_ register garbage to Redraw, and it leaves out the 0x1747 test result; clean rewrite as Sim::Clear(BoolRegion*, bool) with rect iterator, local BoolRegion (cRZCellMapBool ctor/dtor), occupant removal and notify
// improves: 0072E6A0
