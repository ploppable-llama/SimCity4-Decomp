#include <string>
class __declspec(novtable) cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned long riid, void** ppvObj) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
    virtual void FromChar(const char* s) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
    cRZString(const char* src) : std::string(src), refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned long riid, void** ppvObj);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void FromChar(const char* s);
protected:
    unsigned long refCount;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* GZNewArray_0069D240(unsigned n);
extern char VT_00a80784[], VT_00a878c0[], VT_00a878a4_0069D240[];
struct GridA_0069D240 { void* vt0; };
struct GridB_0069D240 { void* vt1; __forceinline GridB_0069D240() { vt1 = VT_00a80784; } };
struct cISC4SimGrid_0069D240 {
    V1 virtual void AddRef(); virtual void Release();
    virtual void Init();
    V1 V1
    virtual void SetInstanceID(unsigned long id);
    V1 V1
    virtual void SetTractSize(int m);
};
struct BldGrid_0069D240 : GridA_0069D240, GridB_0069D240 {
    bool m8;
    int mC;
    unsigned m10;
    int m14;
    int m18;
    char pad_0x1c[0x38 - 0x1c];
    int m38, m3c, m40;
    __forceinline BldGrid_0069D240() {
        vt0 = VT_00a878c0;
        vt1 = VT_00a878a4_0069D240;
        m8 = false;
        mC = 0;
        m10 = 0x49b9e602;
        m18 = 0;
        m38 = 0;
        m3c = 0;
        m40 = 0;
    }
    void* operator new(unsigned n) { return GZNewArray_0069D240(n); }
};
struct cISC4Demand_0069D240 {
    V1 virtual void AddRef(); virtual void Release();
    virtual void Init();
    V4 V4 V4 V1 V1
    virtual void SetSupplyValue(float f);
    virtual void SetValue(int v);
};
struct cSC4Demand_0069D240 {
    cSC4Demand_0069D240();
    char pad_0xad[0x54];
    void* operator new(unsigned n) { return GZNewArray_0069D240(n); }
};
struct IRef_0069D240 { V1 virtual void AddRef(); virtual void Release(); };
struct IResMgr_0069D240 {
    V1 virtual void AddRef(); virtual void Release(); V4
    virtual int GetA();
    virtual int GetB();
};
struct IAudio_0069D240 { V16 V1 V1 V1 virtual void Register(void* t, int kind, cRZString& name, int f); };
struct IMsgServer_0069D240 { V1 virtual void AddRef(); V1 V1 V1 virtual void AddNotification(void* t, unsigned long id); };
struct ICheats_0069D240 { V4 V1 V1 virtual void Register(unsigned long id, const char* name, int f); };
struct IStrings_0069D240 { V1 V1 V1 virtual void SetString(unsigned long id, cRZString& s); V1 V1 V1 virtual void Bind(void* t, unsigned long id); };
struct IExemplarCB_0069D240 { V1 V1 virtual void Release(); V4 virtual void Add(void* fn, void* self); };
struct cISC4City_0069D240 {
    V1 virtual void AddRef(); V16
    virtual int Query(void** out, unsigned long id);
};
struct IZoneMgr_0069D240 { V1 virtual void AddRef(); V16 V16 virtual IRef_0069D240* Get88(); };
extern cISC4City_0069D240* gCity_0069D240;          // b43ca8
extern IZoneMgr_0069D240* gZ1_0069D240;              // b43cec
extern IRef_0069D240* gB43d14_0069D240; extern IRef_0069D240* gB43d08_0069D240; extern IRef_0069D240* gB43d88_0069D240; extern IRef_0069D240* gB43da0_0069D240;
extern IResMgr_0069D240* gB43cf4_0069D240; extern IRef_0069D240* gB43d20_0069D240; extern IRef_0069D240* gB43d24_0069D240;
extern IMsgServer_0069D240* gMsgServer_0069D240;     // b43ccc
extern ICheats_0069D240* gCheats_0069D240;           // b43cb0
extern IAudio_0069D240* gAudio_0069D240;             // b43d5c
extern IStrings_0069D240* gStrings_0069D240;         // b43cac
extern const char* gName1_0069D240; extern const char* gName2_0069D240; extern const char* gName3_0069D240;
struct MapNode_0069D240 {
    int color;
    MapNode_0069D240* parent;
    MapNode_0069D240* left;
    MapNode_0069D240* right;
    unsigned long key;
    unsigned char value;
};
__forceinline MapNode_0069D240* NextNode_0069D240(MapNode_0069D240* n)
{
    if (n->right != 0)
    {
        n = n->right;
        while (n->left != 0)
            n = n->left;
    }
    else
    {
        MapNode_0069D240* y = n->parent;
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
enum DeveloperType_0069D240 { kDev0 };
struct DevMap_0069D240 {
    MapNode_0069D240* header; unsigned count; int cmp;
    unsigned char& operator[](const DeveloperType_0069D240& k);
};
struct cSC4BuildingDevelopmentSimulator_0069D240 {
    void* vt0; void* vt4; void* vt8; int mC;
    bool m10; bool mInit; char pad_0x12[6];
    IMsgServer_0069D240* m18;
    IZoneMgr_0069D240* m1c;
    IRef_0069D240* m20;
    cISC4City_0069D240* m24;
    IRef_0069D240* m28; IRef_0069D240* m2c; IRef_0069D240* m30; IRef_0069D240* m34;
    IResMgr_0069D240* m38;
    int m3c, m40, m44;
    cISC4SimGrid_0069D240* m48;
    int m4c;
    DevMap_0069D240 m50;
    DevMap_0069D240 m5c;
    IRef_0069D240* m68;
    IRef_0069D240* m6c;
    cISC4Demand_0069D240* m70;
    static void StaticInit_0069D240(cSC4BuildingDevelopmentSimulator_0069D240* s);
    static void InitDynamicDataFromExemplar_0069D240();
    void LoadX_0069D240();
    bool Init();
};
#pragma code_seg(".text$0069D240")
bool cSC4BuildingDevelopmentSimulator_0069D240::Init()
{
    if (!mInit)
    {
        mInit = true;
        StaticInit_0069D240(this);
        cISC4City_0069D240* c = gCity_0069D240;
        if (c)
        {
            IExemplarCB_0069D240* p = 0;
            if (c->Query((void**)&p, 0x6534284a))
            {
                p->Add((void*)InitDynamicDataFromExemplar_0069D240, this);
                p->Release();
            }
        }
        LoadX_0069D240();
        if (!m10)
        {
            for (MapNode_0069D240* n = m5c.header->left; n != m5c.header; n = NextNode_0069D240(n))
                m50[(DeveloperType_0069D240)n->key] = 0;
        }
        if (!m24) { m24 = gCity_0069D240; m24->AddRef(); }
        if (!m1c) { m1c = gZ1_0069D240; m1c->AddRef(); }
        if (!m20) { m20 = m1c->Get88(); m20->AddRef(); }
        if (!m28) { m28 = gB43d14_0069D240; m28->AddRef(); }
        if (!m2c) { m2c = gB43d08_0069D240; m2c->AddRef(); }
        if (!m30) { m30 = gB43d88_0069D240; m30->AddRef(); }
        if (!m34) { m34 = gB43da0_0069D240; m34->AddRef(); }
        if (!m38)
        {
            m38 = gB43cf4_0069D240; m38->AddRef();
            m3c = m38->GetA() + 1;
            m40 = m38->GetA();
            m44 = m38->GetB();
        }
        if (!m48)
        {
            m48 = (cISC4SimGrid_0069D240*)new BldGrid_0069D240;
            m48->AddRef();
            m48->Init();
            m48->SetTractSize(1);
            m48->SetInstanceID(0x49d5b678);
        }
        if (!m70)
        {
            m70 = (cISC4Demand_0069D240*)new cSC4Demand_0069D240;
            m70->AddRef();
            m70->Init();
            m70->SetSupplyValue(100.0f);
            m70->SetValue(0);
        }
        else
            m70->Init();
        if (!m6c) { m6c = gB43d20_0069D240; m6c->AddRef(); }
        if (!m68) { m68 = gB43d24_0069D240; m68->AddRef(); }
        if (!m18)
        {
            m18 = gMsgServer_0069D240; m18->AddRef();
            m18->AddNotification((char*)this + 8, 0xe8bda2e7);
            m18->AddNotification((char*)this + 8, 0x278e6003);
            m18->AddNotification((char*)this + 8, 0x99ef1142);
            m18->AddNotification((char*)this + 8, 0x99ef1143);
            m18->AddNotification((char*)this + 8, 0x0b99ae81);
            gCheats_0069D240->Register(0x0b99ae81, "PlaceBuilding", 0);
        }
        IAudio_0069D240* audio = gAudio_0069D240;
        cRZString name("cSC4BuildingDevelopmentSimulator");
        audio->Register((char*)this + 8, 0, name, 2);
        audio->Register((char*)this + 8, 4, name, 2);
        audio->Register((char*)this + 8, 6, name, 2);
        audio->Register((char*)this + 8, 10, name, 2);
        IStrings_0069D240* s = gStrings_0069D240;
        if (s)
        {
            s->SetString(0x491865e1, cRZString(gName1_0069D240));
            s->Bind((char*)this + 8, 0x491865e1);
            s->SetString(0x08dad89a, cRZString(gName2_0069D240));
            s->Bind((char*)this + 8, 0x08dad89a);
            s->SetString(0x6ab6a2d7, cRZString(gName3_0069D240));
            s->Bind((char*)this + 8, 0x6ab6a2d7);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
