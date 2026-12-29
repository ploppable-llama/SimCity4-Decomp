//@@block 0043E8B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IUnk { virtual char QI(unsigned, void*); virtual void AddRef(); virtual void Release(); };
struct IMy : IUnk { V16 V4 V4 V1 V1 V1 V1 virtual char IsX(int); };
struct IOcc : IUnk { V16 V1 V1 V1 virtual char Has(int); };
struct Ref { IMy* p; void Set(IMy*); };
struct Node { Node* next; Node* prev; IOcc* v; };
struct List { Node* head; void Dtor(); };
struct Svc { V1 V1 V1 virtual void* Alloc(unsigned); };
struct SvcRef { Svc* p; void Done(); };
struct Sys { V4 V1 virtual void Get(unsigned, unsigned, Svc**); };
extern Sys* FUN_008793ec();
extern Svc* DAT_00b207e4;
extern float DAT_00b20e84;
__forceinline Svc* GetSvc() {
    if (!DAT_00b207e4) {
        SvcRef r;
        r.p = 0;
        Sys* s = FUN_008793ec();
        if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &r.p);
        DAT_00b207e4 = r.p;
        r.Done();
    }
    return DAT_00b207e4;
}
struct View { V16 V16 V4 virtual char Pick(int, int, float*, int); virtual char OccAt(int, int, IOcc**); };
struct OccMgr { V16 V16 V4 V1 virtual void Query(List*, float*, float*, int, int);
    V4 V4 V1 V1 virtual void ReleaseList(List*); };
extern OccMgr* DAT_00b43d0c;
struct Ctrl {
    V4 V4 virtual void Notify(unsigned);
    char pad_0xad[0x18];
    View* view;
    char pad_0xad20[0xc];
    Ref hit;
    char OnMouseMove(int, int, int);
};
#pragma code_seg(".text$0043E8B0")
char Ctrl::OnMouseMove(int mx, int my, int flags)
{
    Ctrl* self = this;
    IOcc* occ = 0;
    IMy* my2 = 0;
    if (hit.p)
    {
        IMy* o = hit.p;
        hit.p = 0;
        o->Release();
        if (occ)
        {
            IOcc* q = occ;
            occ = 0;
            q->Release();
        }
    }
    if (view->OccAt(mx, my, &occ))
    {
        IOcc* oc = occ;
        if (my2)
        {
            IMy* q = my2;
            my2 = 0;
            q->Release();
        }
        if (oc->QI(0x8b99ee7c, &my2) && !my2->IsX(1))
        {
            if (occ->Has(0x420b) || occ->Has(0x4201) || occ->Has(0x4215) ||
                occ->Has(0x4001) || occ->Has(0x4200))
            {
                hit.Set(my2);
            }
        }
    }
    if (!my2)
    {
        float v[3];
        v[0] = DAT_00b20e84;
        v[1] = DAT_00b20e84;
        v[2] = DAT_00b20e84;
        if (view->Pick(mx, my, v, 1))
        {
            OccMgr* mgr = DAT_00b43d0c;
            List list;
            list.head = 0;
            float lo[3];
            float hi[3];
            lo[0] = v[0] - 3.0f;
            lo[1] = v[1] - 7.0f;
            lo[2] = v[2] - 3.0f;
            hi[0] = v[0] + 3.0f;
            hi[1] = v[1] + 7.0f;
            hi[2] = v[2] + 3.0f;
            Node* h = (Node*)GetSvc()->Alloc(0xc);
            h->next = h;
            h->prev = h;
            list.head = h;
            mgr->Query(&list, lo, hi, 0, -1);
            Node* e = list.head;
            Node* n = e->next;
            if (n != e)
            {
                Node* c_234 = e;
                do
                {
                    Node* cur = n;
                    n = n->next;
                    IOcc* o = cur->v;
                    if (my2)
                    {
                        IMy* q = my2;
                        my2 = 0;
                        q->Release();
                    }
                    if (o->QI(0x8b99ee7c, &my2) && !my2->IsX(1) && o->Has(0x4001))
                    {
                        self->hit.Set(my2);
                        break;
                    }
                }
                while (n != c_234);
            }
            mgr->ReleaseList(&list);
            list.Dtor();
        }
    }
    self->Notify(self->hit.p ? 0xebf9c971 : 0xebf9c962);
    if (my2)
    {
        my2->Release();
    }
    if (occ)
    {
        occ->Release();
    }
    return 1;
}
#pragma code_seg()




