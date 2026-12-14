//@@block 004B93B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct RPt {
    int x, y;
    __forceinline int operator==(const RPt& o) const {
        if (x == o.x && y == o.y) return 1;
        return 0;
    }
    __forceinline bool operator!=(const RPt& o) const { return !(*this == o); }
};
struct RRect { int x1, y1, x2, y2; };

struct RUnk {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual RUnk* Self();
};
struct RKey {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual char Check(RUnk* k);
};
struct RCityObj {
    V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1
    virtual void GetBounds(RRect* out);
    V16 V1 V1
    virtual int Count();
    V4 V4 V4 V1 V1
    virtual RUnk* Building();
};
struct RGrid {
    V4 V1 V1
    virtual RCityObj* Get(int x, bool z, int layer);
};
struct RGlobal {
    V16 V1 V1
    virtual void GetKey(RKey** out);
};
extern RGlobal* DAT_00b43dc4;

struct RMapCore {
    void* vt;
    int w, h, stride;
    unsigned** rows;
    void Dtor();                                   // 441a60
    void Ctor(int w, int h, const bool* v);        // 4422a0
};
extern long PTR_00a86364;

struct RRegion {
    RRect r;
    RMapCore map;
    __forceinline int Area() const { return (r.y2 - r.y1 + 1) * (r.x2 - r.x1 + 1); }
    __forceinline void Mark(int x, int z) {
        unsigned i = z - r.y1;
        unsigned* w = map.rows[x - r.x1] + (i >> 5);
        *w |= 1u << (i & 31);
    }
};
extern "C" void* __cdecl FUN_005e55e0(unsigned n);
extern "C" void __cdecl FUN_005e5620(void* p);

struct RSvcTmp {
    void* p;
    void Dtor();                                   // 411870
};
struct RAllocSvc {
    V1 V1 V1
    virtual void* Alloc(unsigned n);
    virtual void Free(void* p);
};
extern RAllocSvc* DAT_00b207e4;
struct RFw {
    V4 V1
    virtual void Get(unsigned a, unsigned b, void* out);
};
extern "C" RFw* __cdecl FUN_008793ec();
__forceinline RAllocSvc* RGetAlloc() {
    if (!DAT_00b207e4) {
        RSvcTmp t;
        t.p = 0;
        RFw* fw = FUN_008793ec();
        if (fw) fw->Get(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207e4 = (RAllocSvc*)t.p;
        t.Dtor();
    }
    return DAT_00b207e4;
}

struct RNode { RNode* next; RNode* prev; RCityObj* val; };
struct RList {
    RNode* head;
    void Clear();                                  // 413e60
};

struct RTool {
    V4 V1 V1
    virtual char Query(int a1, RRegion* m, int a3, int a4, int a5, int a6, int* cost, int a8, int a9, int a10, int a11);
    V1
    virtual char QueryOcc(int a1, RUnk* o, int a3, int a4, int* cost, int a6, int a7);
};
struct RFilter {
    V1 V1 V1
    virtual char Accept(RCityObj* o);
};
struct RMgr {
    V16 V16 V4 V4 V1
    virtual char Find(RList* out, RRect* a, RRect* b, unsigned type, int n);
    V4 V1 V1
    virtual void Release(RList* l);
};
struct RCursor : RUnk {
    V4 V4 V4
    virtual int Make();
    virtual void Set(int a, int b);
};
struct RPanel {
    V16 V16 V4 V4 V1 V1
    virtual void SetCost(int a, int b);
};
struct RView {
    void SetCellColor(void* c);                    // 7dcb30
    void SetOutlineColor(void* c);                 // 7dc2f0
    void ClearMarkedCells();                       // 7dcd00
    void AddRegionCells(RRegion* m);               // 4b9250
};
__forceinline void RAssign(RCursor** slot, RCursor* p) {
    RCursor* old = *slot;
    if (p != old) {
        if (p) p->AddRef();
        *slot = p;
        if (old) old->Release();
    }
}

struct RDemolish {
    V16 V4 V4 V4
    virtual void Notify(unsigned id);
    char pad04[0x18];
    RPanel* panel;
    char pad20[0x10];
    RTool* tool;
    char pad34[4];
    RGrid* grid;
    RFilter* filter;
    RMgr* mgr;
    char sound;
    char pad45[3];
    RRect rect;
    RPt start;
    RPt end;
    RRegion* region;
    char ok;
    char pad6d[3];
    RCursor* occ70;
    RCursor* cursor;
    int cursorId;
    char pad7c[0xc];
    int cost[2];
    RView* view;
    char whole;
    char pad95[3];
    char c98[0x10];
    char ca8[0x10];
    char cb8[0x10];
    char cc8[0x10];
    void UpdateSelectedRegion();
};

#pragma code_seg(".text$004B93B0")
void RDemolish::UpdateSelectedRegion()
{
    bool drag = start != end;
    RRect r;
    int x2;
    int y2;
    if (drag)
    {
        int az = start.y;
        r.x1 = start.x;
        if (start.x >= end.x)
        {
            r.x1 = end.x;
        }
        r.y1 = az;
        if (az >= end.y)
        {
            r.y1 = end.y;
        }
        x2 = start.x;
        if (start.x <= end.x)
        {
            x2 = end.x;
        }
        r.x2 = x2;
        y2 = az <= end.y ? end.y : az;
    }
    else
    {
        const RRect& s = rect;
        r.x1 = s.x1;
        r.y1 = s.y1;
        x2 = s.x2;
        y2 = s.y2;
        r.x2 = x2;
    }
    RRegion* old = region;
    r.y2 = y2;
    int oldCount = 0;
    if (old)
    {
        oldCount = old->Area();
        old->map.vt = &PTR_00a86364;
        old->map.Dtor();
        FUN_005e5620(old);
    }
    RKey* tmp = 0;
    DAT_00b43dc4->GetKey(&tmp);
    RKey* key = tmp;
    if (key)
    {
        key->AddRef();
        if (tmp)
        {
            tmp = 0;
            tmp->Release();
        }
    }
    RRect ex;
    ex.x1 = r.x1;
    ex.y1 = r.y1;
    ex.x2 = r.x2;
    ex.y2 = y2;
    char outside = false;
    int x;
    int z;
    for (x = r.x1; x <= r.x2; x++)
    {
        z = r.y1;
        if (z <= y2)
        {
            do
            {
                RCityObj* o = grid->Get(x, z, 0);
                if (!o)
                {
                    continue;
                }
                if (!(o->Count() > 1))
                {
                    continue;
                }
                RUnk* b = o->Building();
                if (b && key)
                {
                    if (!key->Check(b->Self()))
                    {
                        continue;
                    }
                }
                RRect bb;
                o->GetBounds(&bb);
                if (bb.x1 >= r.x1 && bb.x2 <= r.x2 && bb.y1 >= r.y1 && bb.y2 <= y2)
                {
                    continue;
                }
                outside = true;
                if (ex.x1 >= bb.x1)
                {
                    ex.x1 = bb.x1;
                }
                if (ex.y1 >= bb.y1)
                {
                    ex.y1 = bb.y1;
                }
                if (ex.x2 <= bb.x2)
                {
                    ex.x2 = bb.x2;
                }
                if (ex.y2 <= bb.y2)
                {
                    ex.y2 = bb.y2;
                }
                z++;
            }
            while (z <= y2);
        }
    }
    if (!outside)
    {
        RRegion* n = (RRegion*)FUN_005e55e0(0x24);
        if (n)
        {
            n->r.x1 = r.x1;
            n->r.y1 = r.y1;
            n->r.x2 = r.x2;
            n->r.y2 = y2;
            bool v = true;
            bool v_s1;
            n->map.Ctor(r.x2 - r.x1 + 1, y2 - r.y1 + 1, &v_s1);
        }
        else
        {
            n = 0;
        }
        region = n;
    }
    else
    {
        RRegion* n = (RRegion*)FUN_005e55e0(0x24);
        if (n)
        {
            n->r.x1 = ex.x1;
            RRect c_43 = n->r;
            n->r.x2 = ex.x2;
            n->r.y1 = ex.y1;
            n->r.y2 = ex.y2;
            bool v = false;
            const bool* a_106 = &v;
            n->map.Ctor(ex.x2 - ex.x1 + 1, ex.y2 - ex.y1 + 1, a_106);
        }
        else
        {
            n = 0;
        }
        region = n;
        x = r.x1;
        do
        {
            x++;
            for (z = r.y1; z <= r.y2; z++)
            {
                region->Mark(x, z);
            }
        }
        while (x <= r.x2);
        for (x = ex.x1; x <= ex.x2; x++)
        {
            for (z = ex.y1; z <= ex.y2; z++)
            {
                RCityObj* o = grid->Get(x, z, 0);
                if (!o)
                {
                    continue;
                }
                if (o->Count() <= 1)
                {
                    continue;
                }
                RUnk* b = o->Building();
                if (b && key)
                {
                    if (!key->Check(b->Self()))
                    {
                        continue;
                    }
                }
                RRect bb;
                o->GetBounds(&bb);
                if (bb.x1 >= r.x1 && bb.x2 <= r.x2 && bb.y1 >= r.y1 && bb.y2 <= r.y2)
                {
                    continue;
                }
                region->Mark(x, z);
            }
        }
    }
    int* c = cost;
    c[0] = 0;
    c[1] = 0;
    char res;
    if (whole)
    {
        RCursor* c_184 = occ70;
        res = tool->QueryOcc(0, c_184, 1, 1, c, 0, 0);
    }
    else
    {
        res = tool->Query(0, region, 1, 1, 0, 0, c, 0, 0, 0, 0);
    }
    RCursor** cur = &cursor;
    ok = res;
    if (*cur)
    {
        (*cur)->Set(cursorId, 0);
        cursorId = 0;
        RCursor* q = *cur;
        if (q)
        {
            *cur = 0;
            q->Release();
        }
    }
    if (!drag)
    {
        RCursor* v;
        if (whole)
        {
            RCursor** src = &occ70;
            if (src == cur)
            {
                goto have_cursor;
            }
            v = *src;
            goto assign;
        }
        {
            RCityObj* o = grid->Get(rect.x1, rect.y1, 0);
            if (o)
            {
                RUnk* b = o->Building();
                if (!b)
                {
                    goto have_cursor;
                }
                v = (RCursor*)b->Self();
                assign:
                RAssign(cur, v);
            }
            else
            {
                RList list;
                list.head = 0;
                RNode* h = (RNode*)RGetAlloc()->Alloc(0xc);
                h->next = h;
                h->prev = h;
                r.x1 = rect.x1;
                list.head = h;
                ex.x1 = rect.x1;
                r.y1 = rect.y1;
                ex.y1 = rect.y1;
                if (mgr->Find(&list, &r, &ex, 0xc772bf98, -1))
                {
                    mgr->Release(&list);
                    RNode* e = list.head;
                    RNode* it = e->next;
                    if (it != e)
                    {
                        do
                        {
                            RCursor* val = (RCursor*)it->val;
                            if (filter->Accept((RCityObj*)val))
                            {
                                RAssign(cur, val);
                            }
                            it = it->next;
                        }
                        while (it != e);
                    }
                }
                list.Clear();
                {
                    RAllocSvc* a = RGetAlloc();
                    a->Free(list.head);
                }
            }
        }
        have_cursor:
        if (*cur)
        {
            cursorId = (*cur)->Make();
            RCursor* q = *cur;
            if (ok)
            {
                q->Set(5, 0);
            }
            else
            {
                q->Set(5, 0);
            }
        }
    }
    RView* c_7 = view;
    RView* w0 = c_7;
    if (ok)
    {
        w0->SetCellColor(cb8);
        c_7->SetOutlineColor(c98);
    }
    else
    {
        w0->SetCellColor(cc8);
        c_7->SetOutlineColor(ca8);
    }
    {
        RView* w = c_7;
        RRegion* m = region;
        w->ClearMarkedCells();
        w->AddRegionCells(m);
    }
    panel->SetCost(cost[0], 0);
    if (oldCount != region->Area())
    {
        if (ok)
        {
            if (sound)
            {
                Notify(0xa5c32ab);
            }
        }
        else
        {
            Notify(0xaa62c9d5);
        }
    }
    if (key)
    {
        key->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: key->Check() was called at vtable +0x10 instead of +0xc (RKey wrongly inherited a Self() slot); every member from rect on was 4 bytes too far (pad45[7] -> [3], pad6d[4] -> [3]; asm reads start/end at +0x58/+0x60, ok at +0x6c, cursorId at +0x78); cursorId = Make() must run before the cursor Set(5,0) call, not after; volatiles removed
// improves: 004B93B0
