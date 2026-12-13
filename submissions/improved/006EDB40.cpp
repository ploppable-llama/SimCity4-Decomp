#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IGZAlloc { V1 V1 V1 virtual void* Alloc(int n); virtual void Free(void* p); };
struct IFramework { V4 V1 virtual bool GetSystemService(unsigned clsid, unsigned iid, void* out); };
IFramework* __cdecl RZGetFramework();
extern IGZAlloc* g_b207dc;
struct AllocRef { IGZAlloc* p; void Release(); };
__forceinline IGZAlloc* GZAlloc()
{
    if (!g_b207dc)
    {
        AllocRef r;
        r.p = 0;
        IFramework* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &r);
        g_b207dc = r.p;
        r.Release();
    }
    return g_b207dc;
}
struct IOcc { V4 V1 V1 virtual void GetCell(int* x, int* z); V4 V1 V1 virtual void SetPowered(int on); };
struct OccNode { OccNode* next; OccNode* prev; IOcc* val; };
struct OccList {
    OccNode* h;
    __forceinline OccList() {
        h = 0;
        OccNode* n = (OccNode*)GZAlloc()->Alloc(sizeof(OccNode));
        n->next = n;
        n->prev = n;
        h = n;
    }
    __forceinline ~OccList() {
        clear();
        GZAlloc()->Free(h);
    }
    void clear();
};
struct IOccMgr { V16 V1 V1 virtual bool GetOccupants(int kind, int type, OccList* out); };
struct ICity { V16 V16 V16 V16 V16 V4 V4 V4 V1 virtual int GetWidth(); virtual int GetHeight(); };
extern ICity* g_b43cec;
void __cdecl MarkConnected(void* grid, int w, int x, int z);
struct cSC4PowerSimulator
{
    void* vt;
    char p4[0x18 - 4];
    ICity* m18;
    char p1c[0x30 - 0x1c];
    IOccMgr* m30;
    char p34[0x2c4 - 0x34];
    unsigned* m2c4;
    char p2c8[0x2d0 - 0x2c8];
    void* m2d0;
    bool IsNeighborConnectedToCurrentGrid(int type, bool notify, bool mark);
};
#pragma code_seg(".text$006EDB40")
bool cSC4PowerSimulator::IsNeighborConnectedToCurrentGrid(int type, bool notify, bool mark)
{
    OccList occs;
    m30->GetOccupants(4, type, &occs);
    int x;
    for (OccNode* p = occs.h->next; p != occs.h; p = p->next)
    {
        IOcc* o = p->val;
        int z;
        if (o)
        {
            int xmax = g_b43cec->GetWidth() - 1;
            int zmax = g_b43cec->GetHeight() - 1;
            o->GetCell(&x, &z);
            if (x < 0) x = 0;
            if (z < 0) z = 0;
            if (x > xmax) x = xmax;
            if (z > zmax) z = zmax;
        }
        if (m2c4[(m18->GetWidth() / 32) * z + ((unsigned)x >> 5)] & (1 << (x & 31)))
        {
            if (notify)
                p->val->SetPowered(1);
            if (mark)
                MarkConnected(m2d0, m18->GetWidth(), x, z);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: volatile draft has statements after return and misses the allocator Free (slot 4) of the list head
// improves: 006EDB40
