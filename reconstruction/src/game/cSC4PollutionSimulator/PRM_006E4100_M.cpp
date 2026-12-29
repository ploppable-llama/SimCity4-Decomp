//@@block 006E4100
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct PKey { int a[4]; __int64 v; int f18; int z; };
struct POcc { V4 V1 V1 virtual unsigned GetID(); };
struct PRes { V4 V4 V4 V1 virtual void Add(__int64 d); };
struct PBud {
    V16 V16 V16 V1 V1 V1
    virtual bool Get(unsigned id, unsigned type, PKey* k);
    V1
    virtual void Set(unsigned id, int f, __int64 v);
    V1 V1 V1
    virtual PRes* Find(PKey* k);
};
extern PBud* DAT_00b43d64;
struct PNode { PNode* next; PNode* prev; POcc* o; };
struct PList { PNode* head; };
struct cSC4PollutionSimulator {
    V64 V1
    virtual bool CalcOccupantMaintenanceCost(POcc* o, __int64* c);
    void CalcMaintenanceCosts(PList* l);
};
#pragma code_seg(".text$006E4100")
void cSC4PollutionSimulator::CalcMaintenanceCosts(PList* l)
{
    PNode* h = l->head;
    PNode* n = h->next;
    if (n != h)
    {
        do
        {
            unsigned id = n->o->GetID();
            __int64 cost = 0;
            if (CalcOccupantMaintenanceCost(n->o, &cost))
            {
                PBud* b = DAT_00b43d64;
                PKey k;
                k.z = 0;
                if (b->Get(id, 0xca58edc7, &k))
                {
                    if (cost != k.v)
                    {
                        PRes* r = b->Find(&k);
                        if (r)
                        {
                            r->Add(cost - k.v);
                            b->Set(id, k.f18, cost);
                        }
                    }
                }
            }
            n = n->next;
        }
        while (n != h);
    }
}
#pragma code_seg()
