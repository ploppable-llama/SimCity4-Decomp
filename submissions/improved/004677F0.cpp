// cSC4Demolition::DemolishRegion (00468410) with its file-static helper UpdateOccupantCells (004677F0).
typedef unsigned int uint32;
typedef __int64 int64;

struct DemRect { int x0, z0, x1, z1; };
struct Vec3 { float x, y, z; };
struct OccList;
struct Lot;
struct OccupantState {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual bool IsLocked();
};
struct Occupant {
    virtual void vfn_0x00();
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual unsigned GetType();
    virtual void GetPosition(Vec3 *pos);
    virtual OccupantState *GetState();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void GetBounds(DemRect *rect);
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void GetSize(unsigned char *a, unsigned char *b);
    virtual int GetGroup();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual int GetZoneType();
    virtual void vfn_0x80();
    virtual int GetKind();
    virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual bool IsOwnedByLot();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual Lot *GetLot();
    virtual void GetRelated(OccList *list);
};
struct CellConverter {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
    virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
    virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
    virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void WorldToCell(float x, float z, int *cellX, int *cellZ);
};
struct OccupantGroupSink {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void Process(OccList *list);
};
struct LotBuilding {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual bool IsInState(int state);
};
struct Lot {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual LotBuilding *GetBuilding();
};

// refcounted filter interface (cIGZUnknown-like)
struct OccupantFilter {
    virtual void vfn_0x00();
    virtual void AddRef();
    virtual void Release();
    virtual bool IsIncluded(Occupant *occupant);
    virtual bool IsOfType(uint32 type);
};

template <class T> struct AutoRef {
    T *p;
    __forceinline AutoRef &operator=(T *n)
    {
        T *old = p;
        if (n != old) {
            if (n)
                n->AddRef();
            p = n;
            if (old)
                old->Release();
        }
        return *this;
    }
};

struct OccupantRef {
    Occupant *p;
    __forceinline OccupantRef(Occupant *o) : p(o) { if (p) p->AddRef(); }
    __forceinline OccupantRef(const OccupantRef &o) : p(o.p) { if (p) p->AddRef(); }
    __forceinline ~OccupantRef() { if (p) p->Release(); }
};

inline void *operator new(unsigned, void *p) { return p; }
void *RZSTLAlloc(unsigned n);
void RZSTLFree(void *p);

// std::set<cRZAutoRefCount<cISC4Occupant> > (STLport)
struct OccTreeNode { char color; OccTreeNode *parent, *left, *right; OccupantRef value; };
struct OccSetInsert { OccTreeNode *it; bool inserted; };
struct OccSet {
    OccTreeNode *header;
    unsigned count;
    char compare;
    OccSetInsert insert_unique_00467950(Occupant *const &v);
    __forceinline OccSetInsert Insert(Occupant *o)
    {
        OccupantRef hold(o);
        return insert_unique_00467950(o);
    }
    __forceinline void Init()
    {
        header = 0;
        header = (OccTreeNode *)RZSTLAlloc(sizeof(OccTreeNode));
        count = 0;
        header->color = 0;
        header->parent = 0;
        header->left = header;
        header->right = header;
    }
};
struct OccSetA : OccSet {
    void erase_004676A0(OccTreeNode *n);
    __forceinline OccSetA() { Init(); }
    __forceinline ~OccSetA()
    {
        if (count != 0) {
            erase_004676A0(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
        if (header)
            RZSTLFree(header);
    }
};
struct OccSetB : OccSet {
    void erase_004676E0(OccTreeNode *n);
    __forceinline OccSetB() { Init(); }
    __forceinline bool Contains(Occupant *o)
    {
        OccTreeNode *y = header;
        OccTreeNode *x = header->parent;
        while (x) {
            if (!(x->value.p < o)) {
                y = x;
                x = x->left;
            } else
                x = x->right;
        }
        return y != header && !(o < y->value.p);
    }
    __forceinline ~OccSetB()
    {
        if (count != 0) {
            erase_004676E0(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
        if (header)
            RZSTLFree(header);
    }
};
__forceinline OccTreeNode *NextNode(OccTreeNode *x)
{
    if (x->right) {
        x = x->right;
        while (x->left)
            x = x->left;
    } else {
        OccTreeNode *y = x->parent;
        while (x == y->right) {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}

// std::list<cRZAutoRefCount<cISC4Occupant> > (STLport)
struct OccRefNode { OccRefNode *next, *prev; OccupantRef value; };
struct OccRefList {
    OccRefNode *head;
    __forceinline OccRefList()
    {
        head = (OccRefNode *)RZSTLAlloc(sizeof(OccRefNode));
        head->next = head;
        head->prev = head;
    }
    __forceinline void push_back(const OccupantRef &v)
    {
        OccRefNode *pos = head;
        OccRefNode *n = (OccRefNode *)RZSTLAlloc(sizeof(OccRefNode));
        new (&n->value) OccupantRef(v);
        n->next = pos;
        n->prev = pos->prev;
        pos->prev->next = n;
        pos->prev = n;
    }
    __forceinline ~OccRefList()
    {
        OccRefNode *n = head->next;
        while (n != head) {
            OccRefNode *cur = n;
            n = n->next;
            cur->value.~OccupantRef();
            RZSTLFree(cur);
        }
        head->next = head;
        head->prev = head;
        RZSTLFree(head);
    }
};

// list<cISC4Occupant*> with the framework allocator service
struct IGZAllocator {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void *Alloc(unsigned n);
    virtual void Free(void *p);
};
struct IGZFramework {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void *out);
};
IGZFramework *RZGetFramework();
struct AllocatorHolder { IGZAllocator *p; void Release_00411870(); };
extern IGZAllocator *g_allocator_00b207e4;
__forceinline IGZAllocator *GetAllocator()
{
    if (g_allocator_00b207e4 == 0) {
        AllocatorHolder h;
        h.p = g_allocator_00b207e4;
        IGZFramework *fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &h);
        g_allocator_00b207e4 = h.p;
        h.Release_00411870();
    }
    return g_allocator_00b207e4;
}
__forceinline void Deallocate(void *p)
{
    GetAllocator()->Free(p);
}
struct OccNode { OccNode *next, *prev; Occupant *value; };
struct OccList {
    OccNode *head;
    void clear_00413E60();
    __forceinline OccList()
    {
        head = 0;
        head = (OccNode *)GetAllocator()->Alloc(sizeof(OccNode));
        head->next = head;
        head->prev = head;
    }
    __forceinline ~OccList()
    {
        clear_00413E60();
        Deallocate(head);
    }
};

// cSC4CellRegion<bool>
struct BoolCellMap {
    void *vt;
    unsigned width, height, words;
    unsigned **rows;
    __forceinline bool Get(unsigned x, unsigned z)
    {
        if (x < width && z < height)
            return (rows[x][z >> 5] & (1 << (z & 31))) != 0;
        return false;
    }
};
struct CellRegion {
    DemRect bounds;
    BoolCellMap map;
    __forceinline bool Contains(int x, int z) { return map.Get(x - bounds.x0, z - bounds.z0); }
};

struct ToolManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void GetActiveFilter(OccupantFilter **out);
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void BeginOperation();
};
struct OccupantGrid {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual Occupant *GetOccupantAt(int x, int z, int layer);
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void AddCell(int x, int z, int a, int b, int group, struct DemRef **out, int c, int d, int e);
    virtual void vfn_0x5c();
    virtual void Begin(Occupant *occupant);
};
struct DemolitionState {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual bool IsProtected(Occupant *occupant);
    char pad_0x04[0x20];
    bool active;
    int passes;
    AutoRef<OccupantFilter> extraFilter;
    AutoRef<OccupantFilter> filter;
};
struct NetworkSink {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void RemoveOccupant(Occupant *o);
    virtual void UnlinkOccupant(Occupant *o);
    virtual void Mark(Occupant *o, bool update);
};
struct Simulator {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetBatchMode(bool on);
};
Simulator *GetSimulator_00602680();

struct DemolitionFilter {
    void *vt0, *vt4;
    int types;
    DemolitionFilter();   // cSC4OccupantFilter base ctor 005EA080
    ~DemolitionFilter();  // 005E95C0
    bool IsIncluded_005E9630(Occupant *occupant);
};
extern char PTR_FUN_00a87fc0;
extern char PTR_FUN_00a87fa8;

extern ToolManager *g_toolManager_00b43dc4;
extern OccupantGrid *g_occupantGrid_00b43d08;
extern int g_costPerCell_00b07f50;

struct cSC4Demolition {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool DemolishRegion(bool apply, CellRegion *region, int mode, uint32 flags, bool forceCells,
                                OccupantFilter *extraFilter, int64 *outCost, OccSet *outSet,
                                Occupant *focus, int arg10, int arg11);
    virtual void vfn_0x1c();
    virtual bool DemolishOccupant(bool apply, Occupant *occupant, int mode, uint32 flags, int64 *cost, bool recurse, OccList *pending);
    virtual void vfn_0x24();
    virtual void DoDemolishGroupEffect(Occupant *occupant, uint32 flags, Occupant *at, bool isFocus, int arg10, int arg11);
    virtual void NotifyDemolished(uint32 flags, int zero, int count, CellRegion *region);
    void *vt4, *vt8;
    char pad_0x0c[0x10];
    DemolitionState *state;
    CellConverter *converter;
    NetworkSink *network;
    OccupantGroupSink *groups;
    int pad_0x2c;
    CellRegion *region;
    void CollectInRect_00466B90(DemRect *rect, OccList *list);
    void CollectRelated_00467AA0(Occupant *occupant, OccList *list);
    void Finish_004681A0(OccSet *set);
};

struct DemRef { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void Release(); };
struct DemOccupantManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void FillRect(DemRect *rect, int a, int b, int c, int d, int e, int f, int g, int h, int i);
    virtual int CellType(int x, int z);
};
extern DemOccupantManager *g_occupantManager_00b43d14;
struct DemCellMapBool {
    void *vt;
    unsigned w, h, words;
    unsigned **rows;
    DemCellMapBool *Init_004422A0(unsigned w_, unsigned h_, const char *fill);
    void DestroyData();
};
extern char PTR_FUN_00a86364;
__forceinline void ClearOccupantArea(DemOccupantManager *occupants, DemRect rect, char fill)
{
    DemCellMapBool map;
    map.Init_004422A0(rect.x1 - rect.x0 + 1, rect.z1 - rect.z0 + 1, &fill);
    occupants->FillRect(&rect, 0, 1, 1, 0, 1, 1, 0, 0, 0);
    map.vt = &PTR_FUN_00a86364;
    map.DestroyData();
}
#pragma code_seg(".text$004677F0")
static __declspec(noinline) void UpdateOccupantCells(Occupant *occupant, char force, unsigned flags, int type)
{
    DemOccupantManager *occupants = g_occupantManager_00b43d14;
    DemRect bounds;
    if (!force && !((1 << type) & 0x9800))
    {
        if ((flags & 0x800) || type < 7 || type > 9)
            return;
        occupant->GetBounds(&bounds);
        int group = occupant->GetGroup();
        OccupantGrid *lots = g_occupantGrid_00b43d08;
        lots->Begin(occupant);
        for (int x = bounds.x0; x <= bounds.x1; x++)
        {
            for (int z = bounds.z0; z <= bounds.z1; z++)
            {
                if (occupants->CellType(x, z) == type)
                {
                    DemRef *ref;
                    lots->AddCell(x, z, 1, 1, group, &ref, 0, 0, 0);
                    if (ref)
                        ref->Release();
                }
            }
        }
        return;
    }

    occupant->GetBounds(&bounds);
    ClearOccupantArea(occupants, bounds, 1);
}
#pragma code_seg()

#pragma code_seg(".text$00468410")
bool cSC4Demolition::DemolishRegion(bool apply, CellRegion *region, int mode, uint32 flags, bool forceCells,
                                    OccupantFilter *extraFilter, int64 *outCost, OccSet *outSet,
                                    Occupant *focus, int arg10, int arg11)
{
    bool markNetwork = (flags & 0x300) != 0;
    bool updateNetwork = !((flags >> 12) & 1);
    bool result = true;
    bool notify = apply && (flags & 0xff);
    this->region = region;

    ToolManager *tools = g_toolManager_00b43dc4;
    OccupantFilter *activeFilter = 0;
    tools->GetActiveFilter(&activeFilter);
    tools->BeginOperation();

    bool ignoreFilter = mode == 0 || (flags & 0x2000);
    int passes = mode != 0 ? 2 : 1;
    if (!ignoreFilter)
        state->filter = activeFilter;
    state->extraFilter = extraFilter;
    state->active = true;
    state->passes = passes;

    DemolitionFilter defaultFilter;
    defaultFilter.vt0 = &PTR_FUN_00a87fc0;
    defaultFilter.vt4 = &PTR_FUN_00a87fa8;
    OccSetA victims;
    int added = 0;
    OccupantGrid *grid = g_occupantGrid_00b43d08;
    OccRefList lotOccupants;
    OccSetB seen;

    for (int x = region->bounds.x0; x <= region->bounds.x1; x++)
    {
        for (int z = region->bounds.z0; z <= region->bounds.z1; z++)
        {
            if (!region->Contains(x, z))
                continue;
            Occupant *occupant = grid->GetOccupantAt(x, z, 0);
            if (occupant && !seen.Contains(occupant))
            {
                seen.Insert(occupant);
                Lot *lot = occupant->GetLot();
                bool wholeLot;
                if (lot)
                    wholeLot = occupant->IsOwnedByLot() && state->IsProtected((Occupant *)lot->GetBuilding());
                else
                {
                    int kind = occupant->GetKind();
                    wholeLot = (kind == 6 || kind == 1) && (!activeFilter || activeFilter->IsOfType(0x278128a0));
                }
                if (wholeLot)
                {
                    OccList related;
                    occupant->GetRelated(&related);
                    bool allowed = true;
                    state->filter = 0;
                    for (OccNode *n = related.head->next; n != related.head; n = n->next)
                    {
                        Occupant *o = n->value;
                        uint32 type = o->GetType();
                        if ((type == 0x278128a0 || type == 0xa823821e) && !state->IsProtected(o))
                        {
                            allowed = false;
                            break;
                        }
                    }
                    if (!ignoreFilter)
                        state->filter = activeFilter;
                    if (allowed)
                    {
                        lotOccupants.push_back(occupant);
                        OccList group;
                        CollectRelated_00467AA0(occupant, &group);
                        for (OccNode *n = group.head->next; n != group.head; n = n->next)
                        {
                            Occupant *o = n->value;
                            if (flags & 0x2000)
                            {
                                OccNode *r = related.head->next;
                                while (r != related.head && r->value != o)
                                    r = r->next;
                                if (r == related.head)
                                    continue;
                            }
                            if (victims.Insert(o).inserted)
                                added++;
                        }
                        groups->Process(&group);
                    }
                    else
                        result = false;
                    groups->Process(&related);
                }
                else if (mode == 1 && lot && !lot->GetBuilding()->IsInState(2))
                    result = false;
            }

            DemRect cell;
            cell.x0 = x;
            cell.z0 = z;
            cell.x1 = x;
            cell.z1 = z;
            OccList inCell;
            CollectInRect_00466B90(&cell, &inCell);
            for (OccNode *n = inCell.head->next; n != inCell.head; n = n->next)
            {
                Occupant *o = n->value;
                bool included = defaultFilter.IsIncluded_005E9630(o);
                if (occupant && included)
                    continue;
                if ((flags & 0x2000) && !included)
                    continue;
                if (victims.Insert(o).inserted)
                    added++;
            }
            groups->Process(&inCell);
        }
    }

    int64 cost = 0;
    OccList pending;
    for (OccTreeNode *it = victims.header->left; it != victims.header; it = NextNode(it))
    {
        Occupant *o = it->value.p;
        int64 occupantCost;
        if (DemolishOccupant(apply && !notify, o, mode, flags, &occupantCost, true, &pending))
        {
            if (notify)
            {
                if (!activeFilter || activeFilter->IsIncluded(o))
                {
                    Vec3 pos;
                    o->GetPosition(&pos);
                    int cellX, cellZ;
                    converter->WorldToCell(pos.x, pos.z, &cellX, &cellZ);
                    Occupant *at = grid->GetOccupantAt(cellX, cellZ, 0);
                    DoDemolishGroupEffect(o, flags, at, o == focus, arg10, arg11);
                }
                DemolishOccupant(true, o, mode, flags, &occupantCost, true, &pending);
            }
            cost += occupantCost;
            if (outSet)
                outSet->Insert(o);
        }
    }

    if (notify && added > 0)
        NotifyDemolished(flags, 0, added, region);
    if (apply)
        GetSimulator_00602680()->SetBatchMode(true);

    for (OccRefNode *n = lotOccupants.head->next; n != lotOccupants.head; n = n->next)
    {
        Occupant *o = n->value.p;
        if (o->GetKind() == 6)
        {
            unsigned char sizeX, sizeZ;
            o->GetSize(&sizeX, &sizeZ);
            cost += (uint32)(sizeX * sizeZ * g_costPerCell_00b07f50);
        }
        if (apply)
        {
            OccupantState *st = o->GetState();
            if ((!st || !st->IsLocked()) && markNetwork)
                network->Mark(o, updateNetwork);
            else
            {
                int zone = o->GetZoneType();
                network->RemoveOccupant(o);
                network->UnlinkOccupant(o);
                UpdateOccupantCells(o, forceCells, flags, zone);
            }
        }
    }

    while (pending.head->next != pending.head)
    {
        OccNode *last = pending.head->prev;
        Occupant *o = last->value;
        last->prev->next = last->next;
        last->next->prev = last->prev;
        Deallocate(last);
        victims.Insert(o);
        if (outSet)
            outSet->Insert(o);
        o->Release();
    }

    if (apply)
    {
        Finish_004681A0(&victims);
        GetSimulator_00602680()->SetBatchMode(false);
    }
    if (outCost)
        *outCost = cost;
    state->extraFilter = 0;
    state->filter = 0;
    state->active = false;
    if (activeFilter)
        activeFilter->Release();
    this->region = 0;
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004677F0 00468410
