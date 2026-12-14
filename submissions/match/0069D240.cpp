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
void* GZNewArray(unsigned n);
extern char VT_00a80784[], VT_00a878c0[], VT_00a878a4[];
struct GridA { void* vt0; };
struct GridB { void* vt1; __forceinline GridB() { vt1 = VT_00a80784; } };
struct cISC4SimGrid {
    V1 virtual void AddRef(); virtual void Release();
    virtual void Init();
    V1 V1
    virtual void SetId(unsigned long id);
    V1 V1
    virtual void SetMode(int m);
};
struct BldGrid : GridA, GridB {
    bool m8;
    int mC;
    unsigned m10;
    int m14;
    int m18;
    char p1c[0x38 - 0x1c];
    int m38, m3c, m40;
    __forceinline BldGrid() {
        vt0 = VT_00a878c0;
        vt1 = VT_00a878a4;
        m8 = false;
        mC = 0;
        m10 = 0x49b9e602;
        m18 = 0;
        m38 = 0;
        m3c = 0;
        m40 = 0;
    }
    void* operator new(unsigned n) { return GZNewArray(n); }
};
struct cISC4Demand {
    V1 virtual void AddRef(); virtual void Release();
    virtual void Init();
    V4 V4 V4 V1 V1
    virtual void SetMax(float f);
    virtual void SetValue(int v);
};
struct cSC4Demand {
    cSC4Demand();
    char pad[0x54];
    void* operator new(unsigned n) { return GZNewArray(n); }
};
struct IRef { V1 virtual void AddRef(); virtual void Release(); };
struct IResMgr {
    V1 virtual void AddRef(); virtual void Release(); V4
    virtual int GetA();
    virtual int GetB();
};
struct IAudio { V16 V1 V1 V1 virtual void Register(void* t, int kind, cRZString& name, int f); };
struct IMsgServer { V1 virtual void AddRef(); V1 V1 V1 virtual void AddNotification(void* t, unsigned long id); };
struct ICheats { V4 V1 V1 virtual void Register(unsigned long id, const char* name, int f); };
struct IStrings { V1 V1 V1 virtual void SetString(unsigned long id, cRZString& s); V1 V1 V1 virtual void Bind(void* t, unsigned long id); };
struct IExemplarCB { V1 V1 virtual void Release(); V4 virtual void Add(void* fn, void* self); };
struct cISC4City {
    V1 virtual void AddRef(); V16
    virtual int Query(void** out, unsigned long id);
};
struct IZoneMgr { V1 virtual void AddRef(); V16 V16 virtual IRef* Get88(); };
extern cISC4City* gCity;          // b43ca8
extern IZoneMgr* gZ1;              // b43cec
extern IRef* gB43d14; extern IRef* gB43d08; extern IRef* gB43d88; extern IRef* gB43da0;
extern IResMgr* gB43cf4; extern IRef* gB43d20; extern IRef* gB43d24;
extern IMsgServer* gMsgServer;     // b43ccc
extern ICheats* gCheats;           // b43cb0
extern IAudio* gAudio;             // b43d5c
extern IStrings* gStrings;         // b43cac
extern const char* gName1; extern const char* gName2; extern const char* gName3;
struct MapNode {
    int color;
    MapNode* parent;
    MapNode* left;
    MapNode* right;
    unsigned long key;
    unsigned char value;
};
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
enum DeveloperType { kDev0 };
struct DevMap {
    MapNode* header; unsigned count; int cmp;
    unsigned char& operator[](const DeveloperType& k);
};
struct cSC4BuildingDevelopmentSimulator {
    void* vt0; void* vt4; void* vt8; int mC;
    bool m10; bool mInit; char p12[6];
    IMsgServer* m18;
    IZoneMgr* m1c;
    IRef* m20;
    cISC4City* m24;
    IRef* m28; IRef* m2c; IRef* m30; IRef* m34;
    IResMgr* m38;
    int m3c, m40, m44;
    cISC4SimGrid* m48;
    int m4c;
    DevMap m50;
    DevMap m5c;
    IRef* m68;
    IRef* m6c;
    cISC4Demand* m70;
    static void StaticInit(cSC4BuildingDevelopmentSimulator* s);
    static void InitDynamicDataFromExemplar();
    void LoadX();
    bool Init();
};
#pragma code_seg(".text$0069D240")
bool cSC4BuildingDevelopmentSimulator::Init()
{
    if (!mInit)
    {
        mInit = true;
        StaticInit(this);
        cISC4City* c = gCity;
        if (c)
        {
            IExemplarCB* p = 0;
            if (c->Query((void**)&p, 0x6534284a))
            {
                p->Add((void*)InitDynamicDataFromExemplar, this);
                p->Release();
            }
        }
        LoadX();
        if (!m10)
        {
            for (MapNode* n = m5c.header->left; n != m5c.header; n = NextNode(n))
                m50[(DeveloperType)n->key] = 0;
        }
        if (!m24) { m24 = gCity; m24->AddRef(); }
        if (!m1c) { m1c = gZ1; m1c->AddRef(); }
        if (!m20) { m20 = m1c->Get88(); m20->AddRef(); }
        if (!m28) { m28 = gB43d14; m28->AddRef(); }
        if (!m2c) { m2c = gB43d08; m2c->AddRef(); }
        if (!m30) { m30 = gB43d88; m30->AddRef(); }
        if (!m34) { m34 = gB43da0; m34->AddRef(); }
        if (!m38)
        {
            m38 = gB43cf4; m38->AddRef();
            m3c = m38->GetA() + 1;
            m40 = m38->GetA();
            m44 = m38->GetB();
        }
        if (!m48)
        {
            m48 = (cISC4SimGrid*)new BldGrid;
            m48->AddRef();
            m48->Init();
            m48->SetMode(1);
            m48->SetId(0x49d5b678);
        }
        if (!m70)
        {
            m70 = (cISC4Demand*)new cSC4Demand;
            m70->AddRef();
            m70->Init();
            m70->SetMax(100.0f);
            m70->SetValue(0);
        }
        else
            m70->Init();
        if (!m6c) { m6c = gB43d20; m6c->AddRef(); }
        if (!m68) { m68 = gB43d24; m68->AddRef(); }
        if (!m18)
        {
            m18 = gMsgServer; m18->AddRef();
            m18->AddNotification((char*)this + 8, 0xe8bda2e7);
            m18->AddNotification((char*)this + 8, 0x278e6003);
            m18->AddNotification((char*)this + 8, 0x99ef1142);
            m18->AddNotification((char*)this + 8, 0x99ef1143);
            m18->AddNotification((char*)this + 8, 0x0b99ae81);
            gCheats->Register(0x0b99ae81, "PlaceBuilding", 0);
        }
        IAudio* audio = gAudio;
        cRZString name("cSC4BuildingDevelopmentSimulator");
        audio->Register((char*)this + 8, 0, name, 2);
        audio->Register((char*)this + 8, 4, name, 2);
        audio->Register((char*)this + 8, 6, name, 2);
        audio->Register((char*)this + 8, 10, name, 2);
        IStrings* s = gStrings;
        if (s)
        {
            s->SetString(0x491865e1, cRZString(gName1));
            s->Bind((char*)this + 8, 0x491865e1);
            s->SetString(0x08dad89a, cRZString(gName2));
            s->Bind((char*)this + 8, 0x08dad89a);
            s->SetString(0x6ab6a2d7, cRZString(gName3));
            s->Bind((char*)this + 8, 0x6ab6a2d7);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
