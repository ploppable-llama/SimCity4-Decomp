// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ZoneDeveloper_VT {        // vtable 00ab3830, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
    virtual int slot10(int);   // +0x28
};
struct cIGZMessageTarget2_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotManager_VT {        // interface of cSC4ZoneDeveloper, 28 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int slot6(int, int, int);   // +0x18
    virtual int slot7(int, int, int, int, int, int);   // +0x1c
    virtual int slot8(int, int, int, int);   // +0x20
    virtual int slot9(int, int, int);   // +0x24
    virtual int slot10(int, int, int);   // +0x28
    virtual int slot11(int, int, int);   // +0x2c
    virtual int slot12(int, int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int GetLastAccess();   // +0x40
    virtual int slot17(int, int, int, int);   // +0x44
    virtual int slot18(int, int, int);   // +0x48
    virtual int slot19(int, int, int);   // +0x4c
    virtual int slot20(int, int, int, int, int, int, int);   // +0x50
    virtual int CanCreatePloppedLot_SC4Rect(int, int, int, int, int, int);   // +0x54
    virtual int slot22(int, int, int, int, int, int, int, int, int);   // +0x58
    virtual int slot23(int, int, int, int, int, int);   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25(int, int, int, int);   // +0x64
    virtual int slot26(int, int, int, int);   // +0x68
    virtual int GetResGroup();   // +0x6c
};
struct cISC4ZoneDeveloper_VT {        // interface of cSC4ZoneDeveloper, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
};
// ---- end generated types ----
//@@block 0072CDA0
typedef unsigned int uint;
struct CellMap {
    int f0; uint w; uint h; int fc; uint** rows;
    void ctor(int cx, int cy, bool* fill);
    __forceinline bool Get(uint x, uint word, uint bit) { return (rows[x][word] & bit) != 0; }
    __forceinline void Set(uint x, uint word, uint bit, bool v) {
        if (v) rows[x][word] |= bit; else rows[x][word] &= ~bit;
    }
};
struct GRect { int x0, y0, x1, y1; };
struct Grid { GRect r; CellMap cells; };
struct Pt { uint x, y; };
struct LN { LN* next; LN* prev; Pt v; };
struct ListB { LN* head; void Clear(); };
void* GridAlloc(uint n);
void* NodeAlloc(uint n);
void NodeFree(void* p);
#define VISIT() \
    if (x < m->cells.w && y < m->cells.h) { \
        uint bit = 1 << (y & 0x1f); \
        uint word = y >> 5; \
        if (m->cells.Get(x, word, bit) == val) { \
            m->cells.Set(x, word, bit, !val); \
            res->cells.Set(x, word, bit, val); \
            LN* n = (LN*)NodeAlloc(0x10); \
            Pt* pt = &n->v; \
            if (pt) { pt->x = x; pt->y = y; } \
            LN* pr = head->prev; \
            n->next = head; \
            n->prev = pr; \
            pr->next = n; \
            head->prev = n; \
        } \
    }
#pragma code_seg(".text$0072CDA0")
Grid* __stdcall FloodExtract(Grid* m, uint x, uint y)
{
    uint word0 = y >> 5;
    uint bit0 = 1 << (y & 0x1f);
    bool val = m->cells.Get(x, word0, bit0);
    m->cells.Set(x, word0, bit0, !val);
    Grid* res;
    Grid* mem = (Grid*)GridAlloc(0x24);
    if (mem)
    {
        bool fill = !val;
        mem->r = m->r;
        mem->cells.ctor(m->r.x1 - m->r.x0 + 1, m->r.y1 - m->r.y0 + 1, &fill);
        res = mem;
    }
    else
    {
        res = 0;
    }
    res->cells.Set(x, word0, bit0, val);
    LN* head = (LN*)NodeAlloc(0x10);
    head->next = head;
    head->prev = head;
    {
        ListB list;
        list.head = head;
        LN* first = (LN*)NodeAlloc(0x10);
        Pt* fp = &first->v;
        if (fp)
        {
            fp->x = x;
            fp->y = y;
        }
        LN* fpr = head->prev;
        first->next = head;
        first->prev = fpr;
        fpr->next = first;
        head->prev = first;
        while (head->next != head)
        {
            LN* c = head->next;
            LN* cn = c->next;
            LN* cp = c->prev;
            x = c->v.x;
            y = c->v.y;
            cp->next = cn;
            cn->prev = cp;
            NodeFree(c);
            ++x;
            VISIT();
            --x;
            ++y;
            VISIT();
            --y;
            --x;
            VISIT();
            ++x;
            --y;
            VISIT();
        }
        list.Clear();
    }
    return res;
}
#pragma code_seg()
// submitted: noratheexplora
