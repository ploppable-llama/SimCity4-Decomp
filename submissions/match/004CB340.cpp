//@@block 004CB340
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Alloc_4CB { V1 V1 V1 virtual void* Alloc(unsigned n); };
extern Alloc_4CB* DAT_00b20d58;
struct Srv_4CB { V4 V1 virtual bool GetService(unsigned a, unsigned b, void* out); };
Srv_4CB* GetSrv_8793EC();
struct Hold_0064FD00 {
    Alloc_4CB* p;
    ~Hold_0064FD00();
};
struct Deal_4CB {
    V16 V4 V1 V1
    virtual __int64 GetAmount();     // 22
    V4 V4 V4 V1 V1 V1
    virtual bool HasState(int s);    // 38
};
struct Node_4CB { Node_4CB* next; Node_4CB* prev; Deal_4CB* val; };
struct d26ListD {
    Node_4CB* head;
    __forceinline void Init()
    {
        head = 0;
        if (!DAT_00b20d58) {
            Hold_0064FD00 h;
            h.p = 0;
            Srv_4CB* s = GetSrv_8793EC();
            if (s)
                s->GetService(0x3ae4bea3, 0x3ae4beab, &h.p);
            DAT_00b20d58 = h.p;
        }
    }
    ~d26ListD();
};
struct Conn_4CB;
struct NS_4CB {
    V4 V4 V1 V1 V1
    virtual int HasConnection(int city, int x, int z);      // 11
    virtual Conn_4CB* GetConnection(int x, int z);         // 12
    V16
    virtual void GetDeals(unsigned key, Conn_4CB* c, d26ListD* out);  // 29
};
extern NS_4CB* DAT_00b43d8c;
struct G164C_006CE7A0;
bool G164_006CE7A0(int x, int z, G164C_006CE7A0* p);
unsigned int FUN_004c40b0_004C40B0(unsigned int city);
bool F4C4100(int key, unsigned int* a, unsigned int* b);
bool SetStaticControlSimoleons_4C6D50(int win, int id, __int64 v);
#pragma code_seg(".text$004CB340")
bool _Q240_4cb340(int win, int id, bool doSet, int x, int z, int city)
{
    if (doSet) {
    NS_4CB* ns = DAT_00b43d8c;
    if (G164_006CE7A0(x, z, 0) && ns->HasConnection(city, x, z)) {
        Conn_4CB* c = ns->GetConnection(x, z);
        if (c) {
            unsigned int k1, k2;
            ns = DAT_00b43d8c;
            if (F4C4100(FUN_004c40b0_004C40B0(city), &k1, &k2)) {
                d26ListD deals;
                deals.Init();
                Node_4CB* h = (Node_4CB*)DAT_00b20d58->Alloc(sizeof(Node_4CB));
                unsigned int key = k1;
                h->next = h;
                h->prev = h;
                deals.head = h;
                ns->GetDeals(key, c, &deals);
                if (deals.head->next == deals.head)
                    ns->GetDeals(k2, c, &deals);
                Node_4CB* e = deals.head;
                for (Node_4CB* n = e->next; n != e; n = n->next) {
                    Deal_4CB* d = n->val;
                    if (d->HasState(2))
                        return SetStaticControlSimoleons_4C6D50(win, id, d->GetAmount());
                }
            }
        }
    }
    return SetStaticControlSimoleons_4C6D50(win, id, 0);
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
