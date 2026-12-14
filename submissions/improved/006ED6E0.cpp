//@@block 006ED6E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_006ead70(unsigned);
struct Node_s006ED6E0 { Node_s006ED6E0* next; Node_s006ED6E0* prev; void* val; };
struct IAlloc_s006ED6E0 { V1 V1 V1 virtual Node_s006ED6E0* Alloc(unsigned n); virtual void Free(void* p); };
struct ISys_s006ED6E0 { V4 V1 virtual void Get(u32, u32, IAlloc_s006ED6E0**); };
ISys_s006ED6E0* __cdecl FUN_008793ec();
struct SP_s006ED6E0 { IAlloc_s006ED6E0* p; void dtor(); };
extern IAlloc_s006ED6E0* DAT_00b207e4;
extern IAlloc_s006ED6E0* DAT_00b207e4;
__forceinline IAlloc_s006ED6E0* getAlloc(IAlloc_s006ED6E0*& slot) {
    if (slot == 0) {
        SP_s006ED6E0 sp;
        sp.p = 0;
        ISys_s006ED6E0* s = FUN_008793ec();
        if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &sp.p);
        slot = sp.p;
        sp.dtor();
    }
    return slot;
}
struct PList_s006ED6E0 {
    Node_s006ED6E0* head;
    void clearA();
    void clearB();
};
__forceinline Node_s006ED6E0* mkList(IAlloc_s006ED6E0*& slot) {
    Node_s006ED6E0* n = getAlloc(slot)->Alloc(0xc);
    n->next = n;
    n->prev = n;
    return n;
}
struct URect { u32 x0, y0, x1, y1; };
struct UPt { u32 x, y; };
struct IUnk { virtual bool QI(u32 iid, void** out); V1 virtual void Release(); };
struct IOcc : IUnk { V4 virtual u32 Type(); V1 V1 V1 virtual void Bounds(URect* r); };
struct IA : IUnk { V1 V1 virtual void Pos(u32* x, u32* y); };
struct IB : IUnk { V4 V1 virtual void Pos(u32* x, u32* y); };
struct IC : IUnk { V4 V4 V1 virtual u32 Flags(); V16 V16 V4 V4 V4 V1 V1 virtual void Pos(u32* x, u32* y); };
struct IOccMgr { V16 V16 V4 V4 virtual bool Query(PList_s006ED6E0* l, UPt* lo, UPt* hi, int f, int g); };
extern IOccMgr* DAT_00b43d0c;
struct IGrid { V16 V16 V16 V16 V16 V4 V4 V4 V1 virtual void* Get(); };
struct ICell { V4 V4 V4 virtual bool Has(u32 x, u32 y); };
struct IOut { V16 V4 V4 V1 V1 virtual void Set(u32 x, u32 y, char v); };
void __cdecl FUN_00604180(void*, void*, URect*);
char __cdecl FUN_00603dd0(void*, void*, u32, u32);
struct cSelf_s006ED6E0 {
    char p0[0x18]; IGrid* m18; char p1c[0x2c - 0x1c]; ICell* m2c; char p30[0x80 - 0x30]; IOut* m80;
    char p84[0x2b0 - 0x84]; int m2b0; char p2b4[0x2c8 - 0x2b4]; void* m2c8; char p2cc[0x2d4 - 0x2cc]; void* m2d4;
    void Mark(URect* r);
    void Dirty(URect* r);
    void CellRect(u32 x, u32 y, URect* r);
    void Update(URect* r, IOcc* skip);
};
#pragma code_seg(".text$006ED6E0")
void cSelf_s006ED6E0::Update(URect* r, IOcc* skip)
{
    PList_s006ED6E0 list;
    list.head = 0;
    list.head = mkList(DAT_00b207e4);
    int m = m2b0 * 2;
    UPt lo, hi;
    lo.x = r->x0 - m;
    lo.y = r->y0 - m;
    hi.x = r->x1 + m;
    hi.y = r->y1 + m;
    if (DAT_00b43d0c->Query(&list, &lo, &hi, 0, -1)) {
        Node_s006ED6E0* end = list.head;
        for (Node_s006ED6E0* n = end->next; n != end; n = n->next) {
            IOcc* o = (IOcc*)n->val;
            if (o != skip) {
                if (o->Type() == 0x278128a0 || o->Type() == 0x2890d4de || o->Type() == 0x990b2ea || o->Type() == 0xc772bf98) {
                    switch (o->Type()) {
                    case 0x990b2ea: {
                        IA* a;
                        if (o->QI(0xc98f3b24, (void**)&a)) {
                            u32 x, y;
                            a->Pos(&x, &y);
                            URect rc;
                            rc.x0 = x; rc.x1 = x; rc.y0 = y; rc.y1 = y;
                            Mark(&rc);
                            Dirty(&rc);
                            a->Release();
                            a = 0;
                        }
                        break;
                    }
                    case 0x2890d4de: {
                        IB* b;
                        if (o->QI(0xa8c86142, (void**)&b)) {
                            u32 x, y;
                            b->Pos(&x, &y);
                            URect rc;
                            rc.x0 = x; rc.x1 = x; rc.y0 = y; rc.y1 = y;
                            Mark(&rc);
                            Dirty(&rc);
                            b->Release();
                            b = 0;
                        }
                        break;
                    }
                    case 0xc772bf98: {
                        IC* c = 0;
                        if (o->QI(0xa821ef94, (void**)&c)) {
                            if (c->Flags() & 0x40000) {
                                u32 x, y;
                                c->Pos(&x, &y);
                                URect rc;
                                rc.x0 = x; rc.x1 = x; rc.y0 = y; rc.y1 = y;
                                Dirty(&rc);
                            }
                            c->Release();
                        }
                        break;
                    }
                    default: {
                        URect rc;
                        o->Bounds(&rc);
                        Mark(&rc);
                        Dirty(&rc);
                        break;
                    }
                    }
                }
            }
            o->Release();
        }
    }
    void* g = m18->Get();
    u32 x, y;
    for (x = r->x0; x <= r->x1; ++x) {
        for (y = r->y0; y <= r->y1; ++y) {
            if (m2c->Has(x, y)) {
                URect q;
                CellRect(x, y, &q);
                URect rc;
                rc = q;
                FUN_00604180(m2c8, m18->Get(), &rc);
            }
        }
    }
    for (x = r->x0; x <= r->x1; ++x) {
        for (y = r->y0; y <= r->y1; ++y) {
            char a = FUN_00603dd0(m2c8, g, x, y);
            char b = FUN_00603dd0(m2d4, g, x, y);
            char v;
            if (a) v = (b != 0) + 1;
            else v = 0;
            m80->Set(x, y, v);
        }
    }
    list.clearB();
    Node_s006ED6E0* h = list.head;
    getAlloc(DAT_00b207e4)->Free(h);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: old draft was a different function (city connection list into a vector); rewritten from the asm: occupant query over the rect grown by 2*m2b0, per-type dirtying (QI 0xc98f3b24/0xa8c86142/0xa821ef94 position, default bounds), Release per occupant, then the two cell loops (Has -> CellRect -> 604180; 603dd0 pair -> Set(x,y,0/1/2)) and list free. Left: only the four rect stack slots are permuted
// improves: 006ED6E0
