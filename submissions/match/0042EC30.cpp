struct cIGZUnknown2 {
    virtual bool QueryInterface(unsigned long iid, void** out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
template <class T> struct AutoRef {
    T* p;
    AutoRef() : p(0) {}
    AutoRef(T* q) : p(q) { if (p) p->AddRef(); }
    ~AutoRef() { if (p) p->Release(); }
    AutoRef& operator=(T* q)
    {
        T* old = p;
        if (q != old)
        {
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
    AutoRef& operator=(const AutoRef& o)
    {
        if (&o != this)
            *this = o.p;
        return *this;
    }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};
struct cISC4MySim : cIGZUnknown2 {};
struct cISC4Occupant2 : cIGZUnknown2 {
    virtual void v0c(); virtual void v10();
    virtual int GetType();
};
// STLport 4.5.3 map<uint, cISC4Occupant2*> node / header (header held by pointer)
struct MapNode {
    int color;
    MapNode* parent;
    MapNode* left;
    MapNode* right;
    unsigned long key;
    cISC4Occupant2* value;
};
struct OccMap { MapNode* header; };
__forceinline MapNode* NextNode(MapNode* n)
{
    if (n->right != 0)
    {
        n = n->right;
        while (n->left != 0)
            n = n->left;
    }
    else
    {
        MapNode* y = n->parent;
        while (n == y->right)
        {
            n = y;
            y = y->parent;
        }
        if (n->right != y)
            n = y;
    }
    return n;
}
struct cISC4MySimPool : cIGZUnknown2 {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual OccMap* GetMySims();
};
struct cISC4City2 : cIGZUnknown2 {
    char pad[0x144 - 0xc];
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cISC4City : cIGZUnknown2 {
    V64 V4 V4 V4 V1 V1
    virtual cISC4MySimPool* GetMySimPool();
};
struct cIGZMessageServer2 : cIGZUnknown2 {
    virtual void v0c(); virtual void v10();
    virtual void AddNotification(void* target, unsigned long msgType);
};
struct cIGZFramework2 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual bool GetSystemService(unsigned long clsid, unsigned long iid, void** out);
};
cIGZFramework2* RZGetFramework();
struct ServiceRef {
    void* p;
    void Reset();   // 0x424E70
};
long RegisterFunc(void* fn, const char* name, void* fn2, void* self, int a, void* self2, void* svc);
void GetSimFunc();
void GetCountFunc();
extern cISC4City* gCity;
extern cIGZMessageServer2* gMsgServer;
struct cSC4MySimAgentSimulator {
    void* vt0; void* vt4; void* vt8;
    bool mInit; char p0d[7];
    AutoRef<cISC4MySim>* mMySims;
    char p18[0x30 - 0x18];
    AutoRef<cISC4City> mCity;
    AutoRef<cIGZMessageServer2> mMsgServer;
    bool Init();
};
#pragma code_seg(".text$0042EC30")
bool cSC4MySimAgentSimulator::Init()
{
    if (!mInit)
    {
        mInit = true;
        if (!mCity)
            mCity = gCity;
        AutoRef<cISC4MySimPool> pool(mCity->GetMySimPool());
        if (pool)
        {
            OccMap* sims = pool->GetMySims();
            int k = 0;
            for (MapNode* n = sims->header->left; n != sims->header; n = NextNode(n))
            {
                cISC4Occupant2* occ = n->value;
                AutoRef<cISC4MySim> sim;
                if (occ->QueryInterface(0xa1da42f, (void**)&sim))
                {
                    if (occ->GetType() != 0x1e)
                        mMySims[k++] = sim;
                    else
                        mMySims[5] = sim;
                }
            }
        }
        if (!mMsgServer)
        {
            mMsgServer = gMsgServer;
            mMsgServer->AddNotification((char*)this + 4, 0x99ef1142);
            mMsgServer->AddNotification((char*)this + 4, 0x99ef1145);
            mMsgServer->AddNotification((char*)this + 4, 0x99ef1143);
            mMsgServer->AddNotification((char*)this + 4, 0xa6b79602);
            mMsgServer->AddNotification((char*)this + 4, 0xa6b79612);
            mMsgServer->AddNotification((char*)this + 4, 0x44778230);
            mMsgServer->AddNotification((char*)this + 4, 0x8a09fa6c);
            mMsgServer->AddNotification((char*)this + 4, 0xca1b1e64);
            mMsgServer->AddNotification((char*)this + 4, 0xea1f0dcd);
            mMsgServer->AddNotification((char*)this + 4, 0x0a36f1e9);
            mMsgServer->AddNotification((char*)this + 4, 0xea0d163e);
        }
        {
        ServiceRef svc;
        svc.p = 0;
        cIGZFramework2* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0xebe0e860, 0xe898ed03, &svc.p);
        RegisterFunc((void*)GetSimFunc, "get_sim", (void*)GetSimFunc, this, 0, this, svc.p);
        svc.Reset();
        }
        {
        ServiceRef svc;
        svc.p = 0;
        cIGZFramework2* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0xebe0e860, 0xe898ed03, &svc.p);
        RegisterFunc((void*)GetCountFunc, "get_count", (void*)GetCountFunc, this, 0, this, svc.p);
        svc.Reset();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
