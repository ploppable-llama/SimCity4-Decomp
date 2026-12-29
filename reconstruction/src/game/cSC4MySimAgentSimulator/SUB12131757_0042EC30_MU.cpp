struct cIGZUnknown2_0042EC30 {
    virtual bool QueryInterface(unsigned long iid, void** out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
template <class T> struct AutoRef_0042EC30 {
    T* p;
    AutoRef_0042EC30() : p(0) {}
    AutoRef_0042EC30(T* q) : p(q) { if (p) p->AddRef(); }
    ~AutoRef_0042EC30() { if (p) p->Release(); }
    AutoRef_0042EC30& operator=(T* q)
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
    AutoRef_0042EC30& operator=(const AutoRef_0042EC30& o)
    {
        if (&o != this)
            *this = o.p;
        return *this;
    }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};
struct cISC4MySim_0042EC30 : cIGZUnknown2_0042EC30 {};
struct cISC4Occupant2_0042EC30 : cIGZUnknown2_0042EC30 {
    virtual void v0c_0042EC30(); virtual void v10_0042EC30();
    virtual int GetType();
};
// STLport 4.5.3 map<uint, cISC4Occupant2_0042EC30*> node / header (header held by pointer)
struct MapNode_0042EC30 {
    int color;
    MapNode_0042EC30* parent;
    MapNode_0042EC30* left;
    MapNode_0042EC30* right;
    unsigned long key;
    cISC4Occupant2_0042EC30* value;
};
struct OccMap_0042EC30 { MapNode_0042EC30* header; };
__forceinline MapNode_0042EC30* NextNode_0042EC30(MapNode_0042EC30* n)
{
    if (n->right != 0)
    {
        n = n->right;
        while (n->left != 0)
            n = n->left;
    }
    else
    {
        MapNode_0042EC30* y = n->parent;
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
struct cISC4MySimPool_0042EC30 : cIGZUnknown2_0042EC30 {
    virtual void v0c_0042EC30(); virtual void v10_0042EC30(); virtual void v14_0042EC30(); virtual void v18_0042EC30(); virtual void v1c_0042EC30();
    virtual OccMap_0042EC30* GetMySims();
};
struct cISC4City2_0042EC30 : cIGZUnknown2_0042EC30 {
    char pad_0xc[0x144 - 0xc];
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cISC4City_0042EC30 : cIGZUnknown2_0042EC30 {
    V64 V4 V4 V4 V1 V1
    virtual cISC4MySimPool_0042EC30* GetAdvisorSystem();
};
struct cIGZMessageServer2_0042EC30 : cIGZUnknown2_0042EC30 {
    virtual void v0c_0042EC30(); virtual void v10_0042EC30();
    virtual void AddNotification(void* target, unsigned long msgType);
};
struct cIGZFramework2_0042EC30 {
    virtual void v00_0042EC30(); virtual void v04_0042EC30(); virtual void v08_0042EC30(); virtual void v0c_0042EC30(); virtual void v10_0042EC30();
    virtual bool GetSystemService(unsigned long clsid, unsigned long iid, void** out);
};
cIGZFramework2_0042EC30* RZGetFramework();
struct ServiceRef_0042EC30 {
    void* p;
    void Reset();   // 0x424E70
};
long RegisterFunc_0042EC30(void* fn, const char* name, void* fn2, void* self, int a, void* self2, void* svc);
void GetSimFunc_0042EC30();
void GetCountFunc_0042EC30();
extern cISC4City_0042EC30* gCity_0042EC30;
extern cIGZMessageServer2_0042EC30* gMsgServer_0042EC30;
struct cSC4MySimAgentSimulator_0042EC30 {
    void* vt0; void* vt4; void* vt8;
    bool mInit; char pad_0xd[7];
    AutoRef_0042EC30<cISC4MySim_0042EC30>* mMySims;
    char pad_0x18[0x30 - 0x18];
    AutoRef_0042EC30<cISC4City_0042EC30> mCity;
    AutoRef_0042EC30<cIGZMessageServer2_0042EC30> mMsgServer;
    bool Init();
};
#pragma code_seg(".text$0042EC30")
bool cSC4MySimAgentSimulator_0042EC30::Init()
{
    if (!mInit)
    {
        mInit = true;
        if (!mCity)
            mCity = gCity_0042EC30;
        AutoRef_0042EC30<cISC4MySimPool_0042EC30> pool(mCity->GetAdvisorSystem());
        if (pool)
        {
            OccMap_0042EC30* sims = pool->GetMySims();
            int k = 0;
            for (MapNode_0042EC30* n = sims->header->left; n != sims->header; n = NextNode_0042EC30(n))
            {
                cISC4Occupant2_0042EC30* occ = n->value;
                AutoRef_0042EC30<cISC4MySim_0042EC30> sim;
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
            mMsgServer = gMsgServer_0042EC30;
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
        ServiceRef_0042EC30 svc;
        svc.p = 0;
        cIGZFramework2_0042EC30* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0xebe0e860, 0xe898ed03, &svc.p);
        RegisterFunc_0042EC30((void*)GetSimFunc_0042EC30, "get_sim", (void*)GetSimFunc_0042EC30, this, 0, this, svc.p);
        svc.Reset();
        }
        {
        ServiceRef_0042EC30 svc;
        svc.p = 0;
        cIGZFramework2_0042EC30* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0xebe0e860, 0xe898ed03, &svc.p);
        RegisterFunc_0042EC30((void*)GetCountFunc_0042EC30, "get_count", (void*)GetCountFunc_0042EC30, this, 0, this, svc.p);
        svc.Reset();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
