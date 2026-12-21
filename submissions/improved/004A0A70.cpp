#include <vector>
struct cISC4Occupant { virtual void vfn_0x0(); virtual void AddRef(); };
struct OccFilter_004A0A70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual bool Matches(cISC4Occupant* o); };
struct LockI_004A0A70 { virtual void vfn_0x0(); virtual void Lock(); virtual void Unlock(); };
struct Guard_004A0A70 { LockI_004A0A70* p; __forceinline Guard_004A0A70(LockI_004A0A70* l) : p(l) { p->Lock(); } __forceinline ~Guard_004A0A70() { p->Unlock(); } };
struct GZAlloc_004A0A70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void* Alloc(int n); virtual void Free(void* p); };
struct GZSrv_004A0A70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual int Create(unsigned clsid, unsigned iid, void* out); };
struct AllocHold_004A0A70 { GZAlloc_004A0A70* p; void Release(); }; // 0x411870
GZSrv_004A0A70* __cdecl GZCOM_004A0A70(); // 0x8793ec
extern GZAlloc_004A0A70* DAT_00b207e4;

struct ONode_004A0A70 { ONode_004A0A70* next; ONode_004A0A70* prev; cISC4Occupant* val; };
inline void* operator new(unsigned, cISC4Occupant** p) { return p; }
struct OList_004A0A70
{
    ONode_004A0A70* head;
    void push_back(cISC4Occupant* const& v); // 0x467b50
};
struct CNode_004A0A70 { CNode_004A0A70* next; CNode_004A0A70* prev; unsigned val; }; // val: occupant | 1 = single-cell occupant
struct CellList_004A0A70 { CNode_004A0A70* head; };
struct Pt_004A0A70 { int x, z; };
struct Rect_004A0A70 { int a, b, c, d; };
struct Visited_004A0A70
{
    int count, pad;
    std::vector<cISC4Occupant*> list;
    bool Insert(cISC4Occupant* o); // 0x4a03b0
};

struct cSC4OccupantManager_004A0A70
{
    virtual void vfn_0x0();
    char pad_0x4[8];
    bool ready;
    char pad_0xd[7];
    LockI_004A0A70 lock;
    char pad_0x18[0xc];
    int width, height;
    char pad_0x2c[0xc];
    std::vector<std::vector<CellList_004A0A70*> > grid;
    Visited_004A0A70 visited;
    char pad_0x58[0x74 - 0x58];
    Rect_004A0A70 rect74;
    char pad_0x84[8];
    Rect_004A0A70 rect8c;
    void Clamp(int* x, int* z); // 0x49dec0
    bool GetOccupants(OList_004A0A70* out, const Pt_004A0A70* a, const Pt_004A0A70* b, OccFilter_004A0A70* filter, unsigned maxCount);
};

#pragma code_seg(".text$004A0A70")
bool cSC4OccupantManager_004A0A70::GetOccupants(OList_004A0A70* out, const Pt_004A0A70* a, const Pt_004A0A70* b, OccFilter_004A0A70* filter, unsigned maxCount)
{
    bool result = false;
    Guard_004A0A70 guard(&lock);
    if (ready)
    {
        unsigned count = 0;
        if (maxCount == 0)
            return false;
        int x0, z0;
        if (a)
        {
            x0 = a->x;
            z0 = a->z;
            Clamp(&x0, &z0);
        }
        else
        {
            x0 = 0x40;
            z0 = 0x40;
        }
        int x1, z1;
        if (b)
        {
            x1 = b->x;
            z1 = b->z;
            Clamp(&x1, &z1);
        }
        else
        {
            x1 = width + 0x3f;
            z1 = height + 0x3f;
        }
        if (x0 == x1 && z0 == z1)
        {
            CellList_004A0A70* cell = grid[x0][z0];
            if (cell)
            {
                CNode_004A0A70* head = cell->head;
                for (CNode_004A0A70* n = head->next; n != head; n = n->next)
                {
                    cISC4Occupant* o = (cISC4Occupant*)(n->val & ~1u);
                    if (filter && !filter->Matches(o))
                        continue;
                    o->AddRef();
                    out->push_back(o);
                    if (++count >= maxCount)
                        break;
                }
            }
            result = true;
        }
        else
        {
            for (int x = x0; x <= x1; ++x)
            {
                for (int z = z0; z <= z1; ++z)
                {
                    CellList_004A0A70* cell = grid[x][z];
                    if (cell)
                    {
                        CNode_004A0A70* head = cell->head;
                        for (CNode_004A0A70* n = head->next; n != head; n = n->next)
                        {
                            unsigned val = n->val;
                            cISC4Occupant* o = (cISC4Occupant*)(val & ~1u);
                            if (!(val & 1) && !visited.Insert(o))
                                continue;
                            if (filter && !filter->Matches(o))
                                continue;
                            o->AddRef();
                            ONode_004A0A70* pos = out->head;
                            if (!DAT_00b207e4)
                            {
                                AllocHold_004A0A70 h;
                                h.p = 0;
                                GZSrv_004A0A70* srv = GZCOM_004A0A70();
                                if (srv)
                                    srv->Create(0x3ae4bea3, 0x3ae4beab, &h.p);
                                DAT_00b207e4 = h.p;
                                h.Release();
                            }
                            ONode_004A0A70* node = (ONode_004A0A70*)DAT_00b207e4->Alloc(0xc);
                            new (&node->val) (cISC4Occupant*)(o);
                            ONode_004A0A70* prev = pos->prev;
                            node->prev = prev;
                            node->next = pos;
                            prev->next = node;
                            pos->prev = node;
                            if (++count >= maxCount)
                                goto done;
                        }
                    }
                }
            }
        done:
            visited.count = 0;
            visited.pad = 0;
            visited.list.clear();
            rect8c = rect74;
            result = true;
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft uses volatile, pushes an uninitialised occupant (PushBack(&o_s1)), loops forever on a filtered occupant (continue skips n = n->next) and has wrong rect offsets (0x78 instead of 0x74/0x8c)
// improves: 004A0A70
