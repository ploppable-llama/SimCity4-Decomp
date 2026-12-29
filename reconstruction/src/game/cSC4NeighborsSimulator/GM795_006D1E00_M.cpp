//@@block 006D1E00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct O1 { V1 virtual void AddRef(); virtual void Release(); V16 V16 V4 V4 virtual char Flag(); };
struct It1 { V4 V1 virtual int Type(); V1 V1 V1 virtual O1* Get(); };
struct Alloc1 { V1 V1 V1 virtual void* Alloc(int); virtual void Free(void*); };
struct Svc1 { V4 V1 virtual char Get(unsigned, unsigned, void*); };
struct Node1 { Node1* next; Node1* prev; void* val; };
struct List1 { Node1* head; void FUN_00411df0(); void FUN_00411d70(); Node1* FUN_00411b60(int, int); };
struct AR1 { void* p; void FUN_00411870(); };
Svc1* FUN_008793ec();
extern Alloc1* DAT_00b207dc;
__forceinline Alloc1* GetAlloc1()
{
    if (DAT_00b207dc == 0) {
        AR1 p;
        p.p = 0;
        Svc1* s = FUN_008793ec();
        if (s != 0) s->Get(0x3ae4bea3, 0x3ae4beab, &p);
        DAT_00b207dc = (Alloc1*)p.p;
        p.FUN_00411870();
    }
    return DAT_00b207dc;
}
struct TS_006D1E00 { V16 virtual void GetAll(List1*); void GetConnectedCities(List1* out, char all); };
#pragma code_seg(".text$006D1E00")
void TS_006D1E00::GetConnectedCities(List1* out, char all)
{
    out->FUN_00411df0();
    List1 l;
    l.head = 0;
    Node1* h = (Node1*)GetAlloc1()->Alloc(12);
    h->next = h;
    h->prev = h;
    l.head = h;
    GetAll(&l);
    for (Node1* it = l.head->next; it != l.head; it = it->next) {
        It1* item = (It1*)it->val;
        switch (item->Type()) {
        case 1: case 2: case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: {
            O1* o = item->Get();
            if (o != 0 && (all != 0 || o->Flag() != 0)) {
                o->AddRef();
                Node1* e = out->head;
                Node1* n;
                for (n = e->next; n != e; n = n->next) {
                    if ((O1*)n->val == o) break;
                }
                o->Release();
                if (n == out->head) {
                    o->AddRef();
                    Node1* pos = out->head;
                    Node1* nn = out->FUN_00411b60(1, 0);
                    void** pv = &nn->val;
                    if (pv != 0) {
                        *pv = o;
                        o->AddRef();
                    }
                    Node1* pr = pos->prev;
                    nn->next = pos;
                    nn->prev = pr;
                    pr->next = nn;
                    pos->prev = nn;
                    o->Release();
                }
            }
            break;
        }
        }
    }
    l.FUN_00411d70();
    void* hd = l.head;
    GetAlloc1()->Free(hd);
}
#pragma code_seg()

